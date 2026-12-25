#!/usr/bin/env python3
"""Maintainer tool: keep the public repository in step with this private one (the hst-decomp model, hstpublic.py).

    python tools/lbppublic.py sync --repo <public repository> -m <commit message>
    python tools/lbppublic.py guard --repo <public repository>
    python tools/lbppublic.py check --repo <public repository> [--commit REV]
    python tools/lbppublic.py push --repo <public repository>

The public repository is a SEPARATE git repository (its own history, no link to this one; this repository's only
remote is the private backup, and its pre-push hook refuses a push anywhere else). It only ever receives what
tools/lbppublish.py copies.

`sync` builds the filtered tree with lbppublish.py into a temporary directory, audits it (lbppublish.py --audit),
runs the never-lower guard (below) against the public repository's HEAD and its published branch, mirrors the tree
into the public repository's work tree (adding, replacing and deleting tracked files; `.git` and ignored files are left
alone), runs `check`, and commits there when anything changed. It never pushes: pushing is a separate, deliberate step
of the owner's publishing procedure (AGENTS.md); its one network use is the read-only fetch of the published branch.
`guard` is the dry run of the same build, audit and guard: it mirrors and commits nothing.

`push` is that separate step, in place of `git push origin main`. It judges the very commit it pushes, not a built
tree: with `main` checked out, it fetches the published branch again, runs `check` and lbppublish.py's audit on every
commit the push would publish and the never-lower guard on the last one, and pushes that commit by its id, never forced
and without tags. When another checkout has published since the
sync, it refuses (or the server rejects the push), and the way on is always the same: reset the public checkout to
origin/main and run `sync` again. It refuses a merge commit, since nothing built or audited a merged tree.

NEVER-LOWER GUARD (docs/COMPLETION.md, "Corrections"). Every figure of every figure file (FIGURE_FILES: figures()
says which values are figures) in the new tree is compared with the published one, twice: the copy at the public
repository's HEAD and the copy on its published branch, origin/main, fetched first, so that a figure lowered in a
local commit is not taken as the published value; either refusing refuses. The guard refuses before comparing unless
origin's fetch URL and every push URL are the public repository (PUBLIC_URL), the fetch succeeds (no prompt, a time
limit), and HEAD is origin/main or descends from it (a checkout behind or diverged is fast-forwarded first: the merge
that publishing it would need is never checked). A first publish to an empty public repository therefore cannot go
through `sync`: there is no published main to compare with. A file that was never published has no baseline. A
figure that goes down (by more than EPS), becomes null or disappears refuses the sync unless a recorded correction covers the drop; a published figure file
that disappears, or a function that leaves the objdiff report unaccounted for (moved()), always refuses. A correction
is an entry of data/figure-corrections.json (CORRECTIONS) that the published copy of that file does not have yet: it
names the pull request of the maintainers' repository (not public) that corrects the measurement, the reason, who
approved it and when, and each figure it lowers with its published and its corrected value. The new entries must match exactly the figures that go down, with those values: a drop no new entry records
refuses, and so does a recorded figure that does not go down to that value. The published entries are append-only.
There is no option that skips the guard. The record is
published with the figures: tools/lbpprogress.py renders it into docs/COMPLETION.md (block `corrections`) in the same
build, and lbppublish.py --audit refuses a malformed record.

`check` refuses a tree whose sources (src/, wip/) are not all listed in its own ORIGINS.json with a publishable class,
or whose ORIGINS.json lists an excluded class, a tree that holds a file the policy keeps out (lbppublish.py
PRIVATE_PATHS and DISC_DERIVED, except the public README.md and AGENTS.md: `sync` stages the whole work tree, untracked
files included), and a commit message with a private path or key-like text (lbppublish.py PRIVATE_TEXT,
PERSONAL_TEXT, KEY_TEXT), as hst-decomp's tools/hstpublic.py does; with --commit it checks that commit of the public repository. A pre-push hook
in the public repository can run it on every pushed commit.
"""
from __future__ import annotations

import argparse
import datetime
import json
import math
import os
import re
import shutil
import signal
import subprocess
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbppublish

ROOT = lbppublish.ROOT
os.environ["GIT_NO_REPLACE_OBJECTS"] = "1"      # look at the objects a push sends, not at local stand-ins (refs/replace)
# the generated files that carry published figures (lbppublish.build writes every one)
FIGURE_FILES = ("data/public-figures.json", "progress.json", "docs/milestones.json", "docs/objdiff-report.json")


def git(cwd: Path, *args: str, text: bool = True, check: bool = True) -> str:
    return subprocess.run(["git", *args], cwd=cwd, check=check, capture_output=True, text=text).stdout


def names(listed: str) -> list[str]:
    """The paths of a `-z` listing (without -z git quotes a name that is not ASCII, and no rule would match it)."""
    return [n for n in listed.split("\0") if n]


def mirror(src: Path, dst: Path) -> None:
    """Make dst's tracked files equal to src's files; untracked and ignored files in dst are left alone."""
    want = {p.relative_to(src).as_posix() for p in src.rglob("*") if p.is_file()}
    for rel in names(git(dst, "ls-files", "-z")):
        if rel not in want and (dst / rel).is_file():
            (dst / rel).unlink()
            parent = (dst / rel).parent
            while parent != dst and parent.is_dir() and not any(parent.iterdir()):
                parent.rmdir()
                parent = parent.parent
    for rel in sorted(want):
        (dst / rel).parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(src / rel, dst / rel)


def check_tree(files: list[str], origins: dict) -> list[str]:
    bad = [f"{f}: excluded by the policy (lbppublish.py PRIVATE_PATHS or DISC_DERIVED)" for f in files
           if (lbppublish.matches(f, lbppublish.PRIVATE_PATHS) or lbppublish.matches(f, lbppublish.DISC_DERIVED))
           and f not in lbppublish.PUBLIC_FILES.values()]
    for f in files:
        if f.split("/")[0] in ("src", "wip") and f.endswith((".c", ".cpp")):
            cls = origins.get(f)
            if cls is None or cls in lbppublish.EXCLUDED_CLASSES:
                bad.append(f"{f}: {cls or 'not in ORIGINS.json'}")
    bad += [f"ORIGINS.json lists {p} as {c}" for p, c in origins.items() if c in lbppublish.EXCLUDED_CLASSES]
    return bad


def message_problems(message: str) -> list[str]:
    """The lines of a commit message with a private path or key-like text (as lbppublish.py --audit judges a line)."""
    bad = []
    for n, line in enumerate(message.splitlines(), 1):
        key = lbppublish.KEY_TEXT.search(line) and not lbppublish.DIGEST_CONTEXT.search(line)
        if lbppublish.PRIVATE_TEXT.search(line) or lbppublish.PERSONAL_TEXT.search(line) or key:
            bad.append(f"commit message line {n}: private path or key-like text")
    return bad


def check(repo: Path, commit: str | None, message: str | None = None) -> int:
    if commit is None:
        files = names(git(repo, "ls-files", "-z"))
        origins = json.loads((repo / "ORIGINS.json").read_text(encoding="utf-8"))
    else:
        files = names(git(repo, "ls-tree", "-r", "-z", "--name-only", commit))
        origins = json.loads(git(repo, "show", f"{commit}:ORIGINS.json")) if "ORIGINS.json" in files else {}
        message = git(repo, "log", "-1", "--format=%B", commit)
    bad = check_tree(files, origins) + message_problems(message or "")
    for b in bad[:20]:
        print(f"REFUSED {b}", file=sys.stderr)
    if bad:
        print(f"REFUSED: {len(bad)} non-publishable entr(y/ies)", file=sys.stderr)
        return 1
    print(f"check: {len(files)} files, every source publishable")
    return 0


# --------------------------------------------------------------------------------------------------------------
# never-lower guard

EPS = 1e-9          # two figure values closer than this are equal


class Refused(Exception):
    pass


def _value(v) -> float | None:
    """A figure's value: numbers and the objdiff report's 64-bit counters (decimal strings) as floats, flags as 1/0."""
    if v is None:
        return None
    if isinstance(v, bool):
        return 1.0 if v else 0.0
    return float(v)


# the figures of data/public-figures.json, per module: the strict and public scopes, the public-scope match, and the
# whole module's figures the README headline and the objdiff report count (lbppublish.figures)
PUBLIC_FIGURE_KEYS = ("code_bytes", "strict_scope_bytes", "public_scope_bytes", "public_scope_functions",
                      "public_t1_bytes", "public_t1_functions", "public_t1_percent", "functions", "t1_bytes",
                      "t1_functions", "t1_percent", "data_bytes")


def figures(name: str, doc) -> dict[str, float | None]:
    """{figure key: value} of one figure file (FIGURE_FILES).

    data/public-figures.json, per module (`<module>.<key>`): the strict scope (`code_bytes`, `strict_scope_bytes`) and
    the public scope (`public_scope_bytes`, `public_scope_functions`) are figures because the scope never shrinks
    (docs/COMPLETION.md), so a smaller denominator is a drop like a smaller numerator; `public_t1_bytes`,
    `public_t1_functions` and `public_t1_percent` are; so are the whole module's figures (`functions`, `t1_bytes`,
    `t1_functions`, `t1_percent`, `data_bytes`: the README headline and the report's totals); so is every number of a measured `t2` or `t3` (a dict:
    `<module>.t2.<key>`, a flag as 1/0), and a measurement that goes back to `not measured` (a string) makes them
    disappear. Not figures: `code_bytes_by_region_class` (an attribution of the same bytes: attributing an origin
    moves bytes from one class to another, so one count falls while another rises; their sum is `code_bytes`),
    `ledger_date` (the date of the ledger the figures come from, not a measure) and text.
    progress.json: the strict and the tier-1 percentage of its badge message (lbpprogress.badge).
    docs/milestones.json: each milestone's `progress`, whether it is reached (1/0) and not regressed (1/0): a reached
    date that disappears or a REGRESSED flag that turns on is a drop.
    docs/objdiff-report.json (as hst-decomp's tools/hstrelease.py): the aggregate measures and each category's
    (module's) measures except `total_units`, and each unit's measures except its `total_*`. The layout of the units
    is not a figure: a function that becomes matched leaves its not-yet-recovered unit (the unit vanishes,
    `total_units` falls), and a translation unit recovered later (data/translation-units.json, tools/lbptu.py) takes
    in the functions of not-yet-recovered units and of source units (which vanish). So drops() compares the measures
    of the units both reports have, and moved() checks instead that every function of a vanished unit is still
    accounted for; the aggregate and category measures keep every total honest.

    A milestone, category or unit listed twice raises ValueError: a later copy would hide a drop in the first."""
    out: dict[str, float | None] = {}
    for what, items, key in (("milestone", doc.get("milestones", []) if name == "docs/milestones.json" else [], "id"),
                             ("category", doc.get("categories", []) if name == "docs/objdiff-report.json" else [],
                              "id"),
                             ("unit", doc.get("units", []) if name == "docs/objdiff-report.json" else [], "name")):
        ids = [i.get(key) for i in items]
        if len(set(ids)) != len(ids):
            raise ValueError(f"a {what} is listed twice ({sorted({i for i in ids if ids.count(i) > 1})})")
    if name == "data/public-figures.json":
        for module, fig in doc.items():
            for key in PUBLIC_FIGURE_KEYS:
                if key in fig:
                    out[f"{module}.{key}"] = _value(fig[key])
            for tier in ("t2", "t3"):
                if isinstance(fig.get(tier), dict):
                    for key, v in fig[tier].items():
                        if v is None or isinstance(v, (bool, int, float)):
                            out[f"{module}.{tier}.{key}"] = _value(v)
    elif name == "progress.json":
        m = re.fullmatch(r"([\d.]+)% \(tier 1: ([\d.]+)%\)", str(doc.get("message", "")))
        out["strict_percent"] = float(m.group(1)) if m else None
        out["t1_percent"] = float(m.group(2)) if m else None
    elif name == "docs/milestones.json":
        for ms in doc.get("milestones", []):
            out[f"{ms['id']}.progress"] = _value(ms.get("progress"))
            out[f"{ms['id']}.reached"] = 1.0 if ms.get("reached") else 0.0
            out[f"{ms['id']}.not_regressed"] = 0.0 if ms.get("regressed") else 1.0
    elif name == "docs/objdiff-report.json":
        def measures(prefix: str, m: dict, unit: bool) -> None:
            for k, v in m.items():
                if (unit and k.startswith("total_")) or (not unit and k == "total_units"):
                    continue
                out[f"{prefix}{k}"] = _value(v)
        measures("", doc.get("measures", {}), False)
        for cat in doc.get("categories", []):
            measures(f"category:{cat['id']}.", cat.get("measures", {}), False)
        for unit in doc.get("units", []):
            measures(f"{unit['name']}.", unit.get("measures", {}), True)
    return out


def _module(unit: dict) -> str:
    return (unit.get("metadata") or {}).get("module_name") or unit["name"].split("/", 1)[0]


def _functions(unit: dict) -> dict[str, tuple[str, int, bool]]:
    """{address: (name, size, matched)} of a unit's listed functions; matched means fuzzy_match_percent 100."""
    out = {}
    for f in unit.get("functions") or []:
        address = str((f.get("metadata") or {}).get("virtual_address", f.get("address", f["name"])))
        out[address] = (f["name"], int(f.get("size") or 0), float(f.get("fuzzy_match_percent") or 0.0) >= 100.0)
    return out


def moved(name: str, old_doc, new_doc) -> list[str]:
    """Every function listed in a published unit of the objdiff report that is no longer listed in that unit and is
    not accounted for in the candidate (hst-decomp's tools/hstrelease.py, adapted), except a matched function that no
    unit lists any more: that one is a drop (left()). Accounted for means: listed in another unit of the same module,
    at least as large as before and, if it was matched, still matched (hst-decomp asks every moved function to be
    matched; here a recovered translation unit also takes in unmatched functions); or, for a function that was
    unmatched, absorbed by the module's unlisted unit (an auto-generated unit that lists no functions), whose
    total_functions and total_code grow by at least the absorbed count and bytes. That unit is the module's
    `not-published` unit (tools/lbpreport.py): an unmatched function that leaves the public scope but stays in the
    module (matched privately by a source held back as Sony code, for example) is taken in there, and the smaller
    public scope is a drop that only a recorded correction publishes. A function that leaves the module's figures too
    is not accounted for. These refusals are never a correction."""
    return _departures(name, old_doc, new_doc)[0]


def left(name: str, old_doc, new_doc) -> list[tuple[str, float, float | None, str]]:
    """drops() of every matched function listed in a published unit of the objdiff report that no unit of its module
    lists any more (it left the public scope, for example as Sony code): the figure key is
    `<unit>.function.<name>@<address>`, the published value its matched bytes and the candidate value None. Like any
    drop it is published only with a recorded correction (the maintainer's choice for private pull request 7; in
    hst-decomp it is never a correction)."""
    return _departures(name, old_doc, new_doc)[1]


def _departures(name: str, old_doc, new_doc) -> tuple[list[str], list[tuple[str, float, float | None, str]]]:
    """(moved(), left())."""
    if name != "docs/objdiff-report.json":
        return [], []
    old_units = {u["name"]: u for u in old_doc.get("units", [])}
    new_units = {u["name"]: u for u in new_doc.get("units", [])}
    listed: dict[tuple[str, str], tuple[str, str, int, bool]] = {}
    for u in new_units.values():
        for address, (fname, size, matched) in _functions(u).items():
            listed[(_module(u), address)] = (u["name"], fname, size, matched)
    out = []
    gone: list[tuple[str, float, float | None, str]] = []
    pending: list[tuple[str, str]] = []  # (module, description) of unmatched functions no unit lists any more
    absorbed: dict[str, list[int]] = {}
    for uname, u in old_units.items():
        still = _functions(new_units[uname]) if uname in new_units else {}
        for address, (fname, size, matched) in _functions(u).items():
            if address in still:
                continue
            where = f"{name} {uname}: function {fname} ({size} B)"
            now = listed.get((_module(u), address))
            if now is not None:
                nunit, _, nsize, nmatched = now
                if (matched and not nmatched) or nsize < size:
                    out.append(f"{where} moved to {nunit} but is not {'matched' if matched else 'listed'} there at "
                               f"{size} B or more")
            elif not matched:
                acc = absorbed.setdefault(_module(u), [0, 0])
                acc[0] += 1
                acc[1] += size
                pending.append((_module(u), where))
            else:
                key = f"{uname}.function.{fname}@{address}"
                gone.append((key, float(size), None, f"{name} {key}: {size:g} published, now missing (the function "
                                                     "disappeared from the report; it was matched)"))
    grown = {}
    for uname, u in new_units.items():
        if u.get("functions") or not (u.get("metadata") or {}).get("auto_generated"):
            continue
        before = (old_units.get(uname) or {}).get("measures", {})
        after = u.get("measures", {})
        g = grown.setdefault(_module(u), [0, 0])
        g[0] += int(after.get("total_functions") or 0) - int(before.get("total_functions") or 0)
        g[1] += int(after.get("total_code") or 0) - int(before.get("total_code") or 0)
    for module, where in pending:
        count, size = absorbed[module]
        g = grown.get(module, [0, 0])
        if g[0] < count or g[1] < size:
            out.append(f"{where} disappeared from the report (the module's unlisted units grew by {g[0]} "
                       f"functions / {g[1]} B, {count} functions / {size} B left the listed units)")
    return out, gone


def drops(name: str, old_doc, new_doc) -> list[tuple[str, float, float | None, str]]:
    """(figure key, published value, candidate value, description) of every figure of `name` that is lower in
    `new_doc` than in `old_doc`, null, gone (the candidate value is None for both) or not a finite number (that one
    is refused by not_finite(), never recorded). The measures of an objdiff unit that the candidate no longer has are
    not compared: moved() accounts for its functions."""
    old, new = figures(name, old_doc), figures(name, new_doc)
    gone = set()
    if name == "docs/objdiff-report.json":
        gone = {u["name"] for u in old_doc.get("units", [])} - {u["name"] for u in new_doc.get("units", [])}
    out = []
    for key, was in old.items():
        if was is None or key.rsplit(".", 1)[0] in gone:
            continue
        now = new.get(key)
        if key not in new:
            out.append((key, was, None, f"{name} {key}: {was:g} published, now missing"))
        elif now is None:
            out.append((key, was, None, f"{name} {key}: {was:g} published, now null"))
        elif not math.isfinite(now) or now < was - EPS:
            out.append((key, was, now, f"{name} {key}: {was:g} published, now {now:g}"))
    return out


# recorded corrections: the one way a published figure goes down (docs/COMPLETION.md, "Corrections")

CORRECTIONS = "data/figure-corrections.json"
CORRECTIONS_SCHEMA = "lbp-decomp.figure-corrections.v1"
ENTRY_KEYS = ("pr", "reason", "approved_by", "approved_on", "figures")
FIGURE_KEYS = ("file", "figure", "old", "new")


PLAIN_TEXT = re.compile(r"[^<>\x00-\x1f\x7f]+")     # one line, no markup: the text goes into docs/COMPLETION.md


def _number(v) -> bool:
    return isinstance(v, (int, float)) and not isinstance(v, bool) and math.isfinite(v)


def load_figures(text: str):
    """A figure file's document; a key given twice in one JSON object raises ValueError (JSON keeps the last one,
    which would hide the first value from the guard)."""
    return json.loads(text, object_pairs_hook=_unique_keys)


def _unique_keys(pairs: list[tuple]) -> dict:
    keys = [k for k, _ in pairs]
    if len(set(keys)) != len(keys):
        raise ValueError(f"a key appears twice in one object ({sorted({k for k in keys if keys.count(k) > 1})})")
    return dict(pairs)


def parse_corrections(text: str | None, today: datetime.date | None = None) -> list[dict]:
    """The entries of a data/figure-corrections.json text, in order (none when there is no such file). A malformed
    document or entry raises ValueError: every entry names the pull request of the maintainers' repository (not
    public; its number), the reason and who approved it (one line of plain text
    each, no `<` or `>`: they are published in docs/COMPLETION.md), the date of the approval (YYYY-MM-DD, not after
    `today`, by default the date it runs), and one or more figures, each with the FIGURE_FILES file, the figure key
    the guard prints, the published value (`old`, a finite number) and the corrected value (`new`: lower, or null
    for a figure that is null or gone). Nothing else is accepted, so a misspelt key cannot drop a field silently, and
    no key may appear twice in one object (JSON would keep the last one, which a reader can miss)."""
    if text is None:
        return []
    today = today or datetime.date.today()
    doc = json.loads(text, object_pairs_hook=_unique_keys)
    if not isinstance(doc, dict) or doc.get("schema") != CORRECTIONS_SCHEMA or not isinstance(doc.get("corrections"),
                                                                                              list):
        raise ValueError(f"not a {CORRECTIONS_SCHEMA} document with a `corrections` list")
    entries = doc["corrections"]
    for n, e in enumerate(entries, 1):
        where = f"correction {n}"
        if not isinstance(e, dict) or set(e) != set(ENTRY_KEYS):
            have = sorted(e) if isinstance(e, dict) else type(e).__name__
            raise ValueError(f"{where} must have exactly the keys {', '.join(ENTRY_KEYS)} (has {have})")
        where = f"correction {n} (#{e['pr']})"
        if not isinstance(e["pr"], int) or isinstance(e["pr"], bool) or e["pr"] < 1:
            raise ValueError(f"{where}: `pr` must be the number of the pull request (in the maintainers' "
                             "repository, not public)")
        for key in ("reason", "approved_by"):
            if not isinstance(e[key], str) or not e[key].strip():
                raise ValueError(f"{where}: `{key}` must be a non-empty text")
            if not PLAIN_TEXT.fullmatch(e[key]):
                raise ValueError(f"{where}: `{key}` must be one line of plain text (no `<`, `>` or line break)")
        try:
            if not re.fullmatch(r"\d{4}-\d{2}-\d{2}", str(e["approved_on"])):
                raise ValueError
            approved = datetime.date.fromisoformat(e["approved_on"])
        except ValueError:
            raise ValueError(f"{where}: `approved_on` must be the approval's date, YYYY-MM-DD") from None
        if approved > today:
            raise ValueError(f"{where}: `approved_on` {e['approved_on']} is after today ({today.isoformat()})")
        if not isinstance(e["figures"], list) or not e["figures"]:
            raise ValueError(f"{where}: `figures` must list the figures it lowers")
        seen = set()
        for f in e["figures"]:
            if not isinstance(f, dict) or set(f) != set(FIGURE_KEYS):
                raise ValueError(f"{where}: every figure must have exactly the keys {', '.join(FIGURE_KEYS)}")
            if f["file"] not in FIGURE_FILES:
                raise ValueError(f"{where}: {f['file']!r} is not a figure file ({', '.join(FIGURE_FILES)})")
            if not isinstance(f["figure"], str) or not f["figure"]:
                raise ValueError(f"{where}: `figure` must be the figure's key")
            if not _number(f["old"]) or not (f["new"] is None or _number(f["new"])):
                raise ValueError(f"{where}: {f['file']} {f['figure']}: `old` must be a finite number, `new` a finite "
                                 "number or null")
            if f["new"] is not None and not f["new"] < f["old"] - EPS:
                raise ValueError(f"{where}: {f['file']} {f['figure']}: {f['new']!r} is not lower than {f['old']!r} "
                                 "(a correction records a figure that goes down)")
            if (f["file"], f["figure"]) in seen:
                raise ValueError(f"{where}: {f['file']} {f['figure']} is listed twice")
            seen.add((f["file"], f["figure"]))
    return entries


def _same(recorded: float | None, measured: float | None) -> bool:
    if recorded is None or measured is None:
        return recorded is None and measured is None
    return abs(recorded - measured) <= EPS


def not_finite(name: str, doc) -> list[str]:
    """Every figure of `name` in `doc` that is NaN or infinite (hst-decomp's tools/hstrelease.py): never a figure, and
    never a correction (NaN compares lower than nothing and infinity higher than everything, so drops() alone would
    let a new figure or a figure file never published through)."""
    return [f"{name} {key}: now {value!r}, not a finite number (never a correction)"
            for key, value in figures(name, doc).items() if value is not None and not math.isfinite(value)]


def check_figures(published: dict[str, str | None], candidate: dict[str, str]) \
        -> tuple[list[str], list[dict], list[dict]]:
    """The never-lower guard. `published` and `candidate` are {path: text} of FIGURE_FILES and CORRECTIONS (a path
    that was never published has no baseline; a candidate path that is absent does not exist). Returns
    (problems: every drop no new correction records, and every correction problem; refuse when not empty,
    unrecorded: {file, figure, old, new} of each figure drop that no new correction names,
    applied: the new correction entries, all of whose figures go down exactly as recorded)."""
    problems: list[str] = []
    found: dict[tuple[str, str], tuple[float, float | None, str]] = {}
    for name in FIGURE_FILES:
        try:
            if name in candidate:
                problems += not_finite(name, load_figures(candidate[name]))
            if published.get(name) is None:
                continue
            if name not in candidate:
                problems.append(f"{name}: published, now missing")
                continue
            old_doc, new_doc = load_figures(published[name]), load_figures(candidate[name])
            refused, gone = _departures(name, old_doc, new_doc)
            lower = drops(name, old_doc, new_doc) + gone
        except ValueError as e:
            problems.append(f"{name}: {e}")         # never a correction: the file is fixed, not recorded
            continue
        for key, was, now, text in lower:
            if now is None or math.isfinite(now):   # a value that is not finite is refused above
                found[(name, key)] = (was, now, text)
        problems += refused                         # a function moved short of its place is never a correction
    try:
        before = parse_corrections(published.get(CORRECTIONS))
        after = parse_corrections(candidate.get(CORRECTIONS))
    except ValueError as e:
        return problems + [f"{CORRECTIONS}: {e}"] + [text for _, _, text in found.values()], [], []
    if after[:len(before)] != before:
        problems.append(f"{CORRECTIONS}: a published correction was changed or removed (the published entries stay "
                        "as they are, in order; a new correction is appended)")
        return problems + [text for _, _, text in found.values()], [], []
    new = after[len(before):]
    named: dict[tuple[str, str], tuple[dict, dict]] = {}
    for e in new:
        for f in e["figures"]:
            k = (f["file"], f["figure"])
            if unmeasured(candidate, *k):
                problems.append(f"{CORRECTIONS}: the correction of #{e['pr']} records {k[0]} {k[1]}, but that tier is "
                                "not measured now: an expired build is rebuilt (python tools/lbpbuild.py), never "
                                "recorded")
            if k in named:
                problems.append(f"{CORRECTIONS}: {k[0]} {k[1]} is named by the corrections of #{named[k][0]['pr']} "
                                f"and #{e['pr']}")
            named[k] = (e, f)
    unrecorded = []
    for k, (was, now, text) in found.items():
        hit = named.pop(k, None)
        if hit is None:
            problems.append(text)
            unrecorded.append({"file": k[0], "figure": k[1], "old": was, "new": now})
            continue
        e, f = hit
        if not (_same(f["old"], was) and _same(f["new"], now)):
            problems.append(f"{text}; the correction of #{e['pr']} records {f['old']!r} to {f['new']!r}, not "
                            f"{was!r} to {now!r}")
    for (name, key), (e, f) in named.items():
        problems.append(f"{CORRECTIONS}: the correction of #{e['pr']} records {name} {key} going from {f['old']!r} to "
                        f"{f['new']!r}, but that figure does not go down in this publish (a correction must match "
                        "exactly the figures that go down)")
    return problems, unrecorded, (new if not problems else [])


def unmeasured(candidate: dict[str, str], name: str, figure: str) -> bool:
    """Whether a figure of a file is a T2 or T3 figure of a module that has none measured in the candidate. A tier that
    is measured and lower is not: that number can be a corrected measurement."""
    module, tier = next(((figure.split(f".{t}.", 1)[0], t) for t in ("t2", "t3") if f".{t}." in figure), ("", ""))
    if name != "data/public-figures.json" or not tier or name not in candidate:
        return False
    try:
        figs = load_figures(candidate[name])
    except ValueError:
        return False            # check_figures() refuses the file itself
    # a module that is not in the file at all has not expired: its other figures go with it, and are judged as they are
    return module in figs and not isinstance(figs[module].get(tier), dict)


def guard(published: dict[str, str | None], candidate: dict[str, str]) -> list[str]:
    """Every reason to refuse the sync: drops of FIGURE_FILES figures from the published text to the candidate text
    that no new recorded correction covers, and correction problems (check_figures())."""
    return check_figures(published, candidate)[0]


def published_texts(repo: Path, rev: str = "HEAD") -> dict[str, str | None]:
    """{path: text at commit `rev` of the public repository, or None when it has none} of FIGURE_FILES and
    CORRECTIONS."""
    out = {}
    for name in (*FIGURE_FILES, CORRECTIONS):
        r = subprocess.run(["git", "show", f"{rev}:{name}"], cwd=repo, capture_output=True, text=True,
                           encoding="utf-8")
        out[name] = r.stdout if r.returncode == 0 else None
    return out


# what readers see: the public repository's published branch, as its remote-tracking ref after a fetch
REMOTE = "origin"
REMOTE_BRANCH = "main"
PUBLIC_URL = "https://github.com/Jstar269/LBP-PSP-Decomp"     # AGENTS.md "Publishing"
FETCH_TIMEOUT = 300     # seconds
PUSH_TIMEOUT = 900
AGAIN = (f"reset the public checkout to {REMOTE}/{REMOTE_BRANCH} (git reset --hard {REMOTE}/{REMOTE_BRANCH}; the sync "
         "regenerates its commit) and run `sync` again; never merge or rebase")


def same_repository(url: str) -> str:
    """A repository URL in one spelling, so that the forms of one GitHub repository compare equal (https or ssh, with or
    without `.git` or a trailing slash, any letter case); a local path is resolved. Plain http is not https: anyone on
    the way could answer it."""
    u = url.strip().rstrip("/")
    u = u[:-4] if u.endswith(".git") else u
    for prefix in ("git@github.com:", "ssh://git@github.com/", "https://www.github.com/"):
        if u.startswith(prefix):
            u = "https://github.com/" + u[len(prefix):]
    if "://" not in u:
        u = Path(u).resolve().as_posix()
    return u.lower()


def remote_url(repo: Path) -> str:
    """origin's URL, refused unless its fetch URL and every push URL (insteadOf applied) are the same and name the
    public repository: the guard reads the copy that a push to origin will change, not a mirror."""
    urls = []
    for extra in ((), ("--push", "--all")):
        r = subprocess.run(["git", "remote", "get-url", *extra, REMOTE], cwd=repo, capture_output=True, text=True)
        if r.returncode:
            raise Refused(f"the public repository has no remote {REMOTE} ({r.stderr.strip()})")
        urls.append(r.stdout.split("\n"))
    fetch = urls[0][0].strip()
    for push in filter(None, map(str.strip, urls[1])):
        if same_repository(fetch) != same_repository(push):
            raise Refused(f"{REMOTE} fetches from {fetch} but pushes to {push}: the guard would not read what the push "
                          "changes")
    if same_repository(fetch) != same_repository(PUBLIC_URL):
        raise Refused(f"{REMOTE} is {fetch}, not the public repository {PUBLIC_URL}")
    return fetch


def run_bounded(args: list[str], cwd: Path, seconds: float) -> tuple[int, str]:
    """(exit status, what it wrote to stderr) of a command that may use the network, without a credential prompt. When
    the limit is over, or the wait is interrupted, the command is ended together with everything it started. The
    limit needs both the file and the tree: a transport process that hangs keeps a pipe open after git itself is gone,
    and reading that pipe then waits for it."""
    group = {"creationflags": subprocess.CREATE_NEW_PROCESS_GROUP} if os.name == "nt" else {"start_new_session": True}
    with tempfile.TemporaryFile() as err:
        p = subprocess.Popen(args, cwd=cwd, stdin=subprocess.DEVNULL, stdout=subprocess.DEVNULL, stderr=err,
                             env=dict(os.environ, GIT_TERMINAL_PROMPT="0"), **group)
        try:
            code = p.wait(seconds)
        except BaseException:           # Ctrl+C too: the command has a process group of its own and would run on
            if os.name == "nt":
                subprocess.run(["taskkill", "/T", "/F", "/PID", str(p.pid)], capture_output=True)
            else:
                os.killpg(p.pid, signal.SIGKILL)
            p.wait()
            raise
        err.seek(0)
        return code, err.read().decode("utf-8", "replace").strip()


def remote_baseline(repo: Path, commit: str = "HEAD") -> tuple[str, str]:
    """(origin's URL, the commit of its published branch): remote_url(), then a fetch of the published branch into the
    remote-tracking ref (read-only: nothing is pushed; no credential prompt, FETCH_TIMEOUT), then a check that
    `commit` (the one to publish from) is that commit or descends from it. Raises Refused when any step fails, so the
    guard never runs against a stale, missing or foreign copy, and never on a checkout whose publication would need an
    unchecked merge. A remote without the branch (an empty repository) fails the fetch."""
    url = remote_url(repo)
    ref = f"refs/remotes/{REMOTE}/{REMOTE_BRANCH}"
    try:
        code, error = run_bounded(["git", "fetch", "--quiet", "--no-tags", REMOTE,
                                   f"+refs/heads/{REMOTE_BRANCH}:{ref}"], repo, FETCH_TIMEOUT)
    except subprocess.TimeoutExpired:
        raise Refused(f"the published branch could not be fetched within {FETCH_TIMEOUT} s (git fetch {REMOTE} "
                      f"{REMOTE_BRANCH})") from None
    if code:
        raise Refused(f"the published branch could not be fetched (git fetch {REMOTE} {REMOTE_BRANCH}: "
                      f"{error or f'exit {code}'}); the guard compares with what readers see")
    remote = git(repo, "rev-parse", ref).strip()
    if subprocess.run(["git", "merge-base", "--is-ancestor", remote, commit], cwd=repo,
                      capture_output=True).returncode:
        raise Refused(f"the public checkout is behind or diverged from {REMOTE}/{REMOTE_BRANCH} ({remote[:12]}): "
                      f"fast-forward it to {REMOTE}/{REMOTE_BRANCH} first (git merge --ff-only), or reset it there if "
                      "it holds local commits that were never pushed")
    return url, remote


def note_problems(tree: Path) -> list[str]:
    """Why the built tree's docs/COMPLETION.md does not list its own record (block `corrections`, lbpprogress.py), so
    that a lower figure would be published without its note ([] when it does; a malformed record is check_figures()'s
    to report). The build writes the block and its audit checks it; the guard checks it again itself."""
    import lbpprogress
    try:
        want = lbpprogress.render_corrections(lbpprogress.corrections(tree))
    except ValueError:
        return []
    page = tree / lbpprogress.COMPLETION_REL
    have = {m.group(1): m.group(2) for m in lbpprogress.BLOCK.finditer(page.read_text(encoding="utf-8"))} \
        if page.is_file() else {}
    if have.get("corrections") != want:
        return [f"{lbpprogress.COMPLETION_REL}: its block `corrections` does not list the corrections of {CORRECTIONS} "
                "(a lower figure would be published without its note; tools/lbpprogress.py --write renders it)"]
    return []


def stale_t2(candidate: dict[str, str], unrecorded: list[dict]) -> tuple[str, list[dict]]:
    """(the next step, as a line of the refusal, or ""; the entries of `unrecorded` it covers) when published T2
    figures of a module drop because its candidate `t2` is back to `not measured`: data/public-figures.json counts T2
    only for a byte-identical whole-module build of the current accepted ledger, so every harvest that changes the
    ledger expires it until tools/lbpbuild.py runs again. That drop is refused like any other and is never a
    correction (a stale build is fixed, docs/COMPLETION.md), so the refusal does not offer those entries as figures to
    record. A measured T2 whose numbers fall, or a `t2` that is gone, is not an expiry."""
    name = "data/public-figures.json"
    t2 = [u for u in unrecorded if u["file"] == name and ".t2." in u["figure"]]
    try:
        figs = load_figures(candidate[name]) if t2 else {}
    except (KeyError, ValueError):
        return "", []
    stale = {m: f["t2"] for m, f in figs.items() if isinstance(f, dict) and isinstance(f.get("t2"), str)}
    expired = [u for u in t2 if u["figure"].rsplit(".t2.", 1)[0] in stale]
    if not expired:
        return "", []
    modules = sorted({u["figure"].rsplit(".t2.", 1)[0] for u in expired})
    return ("\nT2 was published as measured and is not measured any more for "
            + ", ".join(f"{m} (now: {stale[m]})" for m in modules) + ": the accepted ledger changed after the last "
            "whole-module build. Run `python tools/lbpbuild.py` and sync again. If the rebuilt image is no longer "
            "byte-identical, T2 stays unpublished and the sync stays refused until the build is identical again: a "
            "stale or broken build is fixed, never recorded as a correction."), expired


def never_lower(repo: Path, tree: Path) -> None:
    """Run the guard for the built `tree` against two baselines, the public repository's HEAD and its published branch
    (remote_baseline(): checked, fetched, and HEAD at it or ahead of it, so a figure lowered in a local commit is not
    taken as the published value), and refuse when either refuses; raises Refused. Against each
    baseline the new corrections are the entries it does not have yet (an unpushed one is new against the published
    branch and must match the drop from its values)."""
    url, remote = remote_baseline(repo)
    head = subprocess.run(["git", "rev-parse", "--verify", "--quiet", "HEAD"], cwd=repo, capture_output=True,
                          text=True).stdout.strip()
    baselines = [("HEAD", published_texts(repo))]
    if head != remote:
        baselines.append((f"{REMOTE}/{REMOTE_BRANCH}", published_texts(repo, remote)))
    applied = refuse_drops(tree, baselines)
    print(f"never-lower guard: no figure of {', '.join(FIGURE_FILES)} is lower than the published one "
          f"(HEAD {head[:12] or 'none'}, {REMOTE}/{REMOTE_BRANCH} {remote[:12]} of {url})" + except_recorded(applied))


def except_recorded(applied: list[dict]) -> str:
    return f" except the {sum(len(e['figures']) for e in applied)} recorded in {CORRECTIONS}" if applied else ""


def refuse_drops(tree: Path, baselines: list[tuple[str, dict[str, str | None]]]) -> list[dict]:
    """The comparison of never_lower() for the figure files, corrections and note in `tree`: Refused when any of the
    `baselines` (label, published_texts()) refuses, else the new corrections against the last one, which it prints."""
    candidate = {name: (tree / name).read_text(encoding="utf-8") for name in (*FIGURE_FILES, CORRECTIONS)
                 if (tree / name).is_file()}
    for name in FIGURE_FILES:
        if all(published[name] is None for _, published in baselines):
            print(f"  {name}: never published, no baseline")
    problems, applied = [], []
    advice: dict[tuple[str, str], dict] = {}
    for label, published in baselines:
        found, missing, applied = check_figures(published, candidate)
        problems += [p if label == "HEAD" else f"against {label}: {p}" for p in found
                     if label == "HEAD" or p not in problems]
        for u in missing:       # the published branch's entry wins: a correction records what readers saw
            k = (u["file"], u["figure"])
            if k in advice and advice[k] != u:
                problems.append(f"{k[0]} {k[1]}: the public checkout's HEAD holds {advice[k]['old']!r}, not the "
                                f"published {u['old']!r}: reset it to {REMOTE}/{REMOTE_BRANCH} (a local commit lowered "
                                "it) before recording a correction")
            advice[k] = u
    unrecorded = list(advice.values())
    problems += note_problems(tree)
    if problems:
        msg = "a published figure would go down (never lower a published figure):\n  " + "\n  ".join(problems)
        if unrecorded:
            rebuild, expired = stale_t2(candidate, unrecorded)
            msg += rebuild
            rest = [u for u in unrecorded if u not in expired]
            if rest:
                msg += ("\nCheck the inputs (the campaign ledger, the accepted ledger, the whole-module build reports) "
                        "and the sources first. Only if the lower figures "
                        + ("(not the expired T2 figures above, which are never recorded) " if expired else "")
                        + "correct a measurement error: the maintainer approves the correction and it is committed "
                        f"here as a new entry of {CORRECTIONS} (docs/COMPLETION.md, \"Corrections\") with pr, reason, "
                        "approved_by, approved_on and exactly these figures:\n" + json.dumps(rest, indent=1))
        raise Refused(msg)
    for e in applied:       # the last baseline's: the published branch's when HEAD is not at it
        print(f"recorded correction of #{e['pr']} (approved {e['approved_on']} by {e['approved_by']}): "
              + "; ".join(f"{f['file']} {f['figure']} {f['old']!r} to {f['new']!r}" for f in e["figures"]))
    return applied


# --------------------------------------------------------------------------------------------------------------
# the publish step

def public_repository(repo: Path) -> None:
    if not (repo / ".git").exists():
        raise SystemExit(f"{repo} is not a git repository")
    if repo.resolve() == ROOT.resolve() or ROOT.resolve() in repo.resolve().parents:
        raise SystemExit("the public repository must be outside this one")


def build_tree(out: Path) -> None:
    """Build the filtered tree into `out` (lbppublish.py --out) and audit it (--audit); SystemExit on a failure."""
    if subprocess.run([sys.executable, str(ROOT / "tools" / "lbppublish.py"), "--out", str(out)],
                      stdout=subprocess.DEVNULL).returncode:
        raise SystemExit("the filtered tree could not be built: nothing synced")
    if subprocess.run([sys.executable, str(ROOT / "tools" / "lbppublish.py"), "--audit", str(out)]).returncode:
        raise SystemExit("the filtered tree fails the audit: nothing synced")


def guarded_tree(repo: Path, out: Path) -> None:
    """Build and audit the tree, then run the never-lower guard; SystemExit (nothing synced) on a refusal."""
    build_tree(out)
    try:
        never_lower(repo, out)
    except Refused as e:
        raise SystemExit(f"REFUSED {e}\nnothing synced") from None


def dry_run(repo: Path) -> int:
    """`guard`: the build, the audit and the never-lower guard of `sync`; nothing is mirrored or committed."""
    public_repository(repo)
    with tempfile.TemporaryDirectory() as tmp:
        guarded_tree(repo, Path(tmp) / "tree")
    print("guard passed (dry run: nothing mirrored or committed)")
    return 0


def sync(repo: Path, message: str) -> int:
    public_repository(repo)
    with tempfile.TemporaryDirectory() as tmp:
        out = Path(tmp) / "tree"
        guarded_tree(repo, out)
        mirror(out, repo)
    git(repo, "add", "-A")
    if not git(repo, "status", "--porcelain").strip():
        print("public repository already up to date")
        return 0
    if check(repo, None, message):
        return 1
    subprocess.run(["git", "commit", "-q", "-F", "-"], cwd=repo, input=message, text=True, check=True)
    print(git(repo, "log", "-1", "--oneline").strip())
    return 0


def export(repo: Path, commit: str, out: Path) -> None:
    """The files of `commit` in the directory `out`, through an index of its own (the checkout is not touched, and
    `git archive` would leave out what .gitattributes marks export-ignore)."""
    with tempfile.TemporaryDirectory() as tmp:
        env = dict(os.environ, GIT_INDEX_FILE=str(Path(tmp) / "index"))
        for args in (["read-tree", commit], ["-c", "core.autocrlf=false", "checkout-index", "-a", f"--prefix={out.as_posix()}/"]):
            subprocess.run(["git", *args], cwd=repo, env=env, check=True, capture_output=True)


def audit(tree: Path) -> bool:
    """Whether lbppublish.py --audit accepts `tree`: its files, texts, figures, blocks and records."""
    return not subprocess.run([sys.executable, str(ROOT / "tools" / "lbppublish.py"), "--audit", str(tree)]).returncode


def push_commit(repo: Path) -> str:
    """Check the commit at HEAD of the public repository's main against the freshly fetched published branch and push it
    there; returns what it did. Raises Refused before anything is pushed, or when the push itself is refused."""
    branch = f"{REMOTE}/{REMOTE_BRANCH}"
    on = subprocess.run(["git", "symbolic-ref", "--quiet", "--short", "HEAD"], cwd=repo, capture_output=True,
                        text=True).stdout.strip()
    if on != REMOTE_BRANCH:
        raise Refused(f"the public checkout is on {on or 'no branch'}, not on {REMOTE_BRANCH}, where `sync` commits")
    commit = git(repo, "rev-parse", "--verify", "HEAD^{commit}").strip()
    try:
        url, remote = remote_baseline(repo, commit)
    except Refused as e:
        raise Refused(f"{e}\nIf the published branch has moved on since the sync: {AGAIN}") from None
    new = git(repo, "rev-list", "--reverse", f"{remote}..{commit}").split()
    if not new:
        return f"{commit[:12]} is already {branch} of {url}: nothing to push"
    merges = git(repo, "rev-list", "--merges", f"{remote}..{commit}").split()
    if merges:
        raise Refused(f"{merges[-1][:12]} is a merge commit: no build and no audit has seen the merged tree; {AGAIN}")
    applied: list[dict] = []
    for c in new:                       # every one of them becomes public, not only the last
        with tempfile.TemporaryDirectory() as tmp:
            tree = Path(tmp) / "tree"
            tree.mkdir()
            export(repo, c, tree)
            if check(repo, c) or not audit(tree):
                raise Refused(f"{c[:12]} holds what must not be published")
            if c == commit:
                applied = refuse_drops(tree, [(branch, published_texts(repo, remote))])
    done = (f"{commit[:12]} ({len(new)} commit(s)) to {branch} of {url}; no figure is lower than at "
            f"{remote[:12]}" + except_recorded(applied))
    try:
        code, error = run_bounded(["git", "push", "--quiet", "--no-follow-tags", "--no-recurse-submodules", REMOTE,
                                   f"{commit}:refs/heads/{REMOTE_BRANCH}"], repo, PUSH_TIMEOUT)
    except subprocess.TimeoutExpired:
        code, error = 1, f"it did not end within {PUSH_TIMEOUT} s and was stopped"
    if not code:
        return f"pushed {done}"
    # a push that ends badly may still have arrived: only the published branch says so
    try:
        now = remote_baseline(repo, commit)[1]
    except Refused as e:
        if "behind or diverged" not in str(e):
            raise SystemExit(f"the push ended with an error ({error or f'exit {code}'}) and the published branch cannot be "
                             f"read now, so it may or may not have arrived. Run `push` again later: it says when nothing "
                             "is left to push") from None
        now = ""
    if now == commit:
        return f"pushed {done} (git ended with an error, but the commit arrived: {error or f'exit {code}'})"
    raise Refused(f"the push did not go through: {error or f'exit {code}'}\nIf another checkout published in between: {AGAIN}")


def push(repo: Path) -> int:
    public_repository(repo)
    try:
        print(push_commit(repo))
    except Refused as e:
        raise SystemExit(f"REFUSED {e}\nnothing pushed") from None
    return 0


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    s = sub.add_parser("sync")
    s.add_argument("--repo", type=Path, required=True)
    s.add_argument("-m", "--message", required=True)
    g = sub.add_parser("guard", help="build, audit and run the never-lower guard; mirror and commit nothing")
    g.add_argument("--repo", type=Path, required=True)
    c = sub.add_parser("check")
    c.add_argument("--repo", type=Path, required=True)
    c.add_argument("--commit")
    p = sub.add_parser("push", help="check the commit at HEAD against the fetched published branch and push it there")
    p.add_argument("--repo", type=Path, required=True)
    args = ap.parse_args()
    if args.cmd == "sync":
        return sync(args.repo.resolve(), args.message)
    if args.cmd == "push":
        return push(args.repo.resolve())
    if args.cmd == "guard":
        return dry_run(args.repo.resolve())
    return check(args.repo.resolve(), args.commit)


if __name__ == "__main__":
    raise SystemExit(main())
