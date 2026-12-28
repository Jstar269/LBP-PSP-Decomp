#!/usr/bin/env python3
"""Build the would-be public tree: the tracked files minus everything that must not leave the private repository.

    python tools/lbppublish.py --out <new or empty directory> [--list]
    python tools/lbppublish.py --audit <tree>        check a built tree (exit 1 on a refusal)

Copies every file git tracks (`git ls-files`) into --out, byte for byte, except (each reason is counted):

  * sources (src/, wip/) whose origin class is in EXCLUDED_CLASSES (tools/lbporigin.py, computed fresh: Sony SDK
    libraries, Sony crt0, Sony system modules, cross-project copies of hst-decomp Sony SDK functions, code not
    attributed yet). Matched newlib, zlib, libgcc and GNU libstdc++ sources are open-source and stay;
  * unit files (include/lbp/units/, tools/lbpgate.py) with one part that may not be published, together with all their
    sources: a source of the unit that is left out for one of these reasons, or a function the file names (one that is
    not exact yet too) whose address region has an excluded class. A unit file no source includes is left out as well;
  * headers (include/) that only sources left out for one of these reasons include, directly or through other
    headers: they describe that code only. A header with one published user stays, and so does an unused one;
  * DISC_DERIVED files: tables made from the retail executable (the system module's function boundary list, the
    compiler sample, the target and toolchain manifests with retail digests and machine paths, the accepted ledger,
    which also names excluded sources). A user regenerates them from their own disc (tools/lbpfuncs.py). The symbol
    map (symbols/, names at addresses) is published (owner decision 2026-10-28; set PUBLISH_SYMBOL_MAP), and so is the
    game executable's function boundary list (FUNCTION_LISTS: start and end addresses only, which name each function
    FUN_<address>; owner decision 2026-11-01, reversing the 2026-10-28 rule that kept it private);
  * PRIVATE_PATHS: maintainer-only files (state and hand-over notes with machine paths, the external-lane tooling
    and its notes, files that state this tree's private rules);
  * the compiler builds that HELD_BUILDS lists, because nobody has reviewed them yet: their files, the list itself and
    their part of BUILD_SCRIPT. --audit refuses a tree where any file still names one;
  * files git tracks although .gitignore ignores them (added by force);
  * symbolic links: a copy would publish the bytes of the link's target (a PRIVATE_PATHS or DISC_DERIVED file, or
    anything outside the tree) under the link's public name.

Written in addition: ORIGINS.json (the classes of the copied sources only), the public versions of README.md and
AGENTS.md (PUBLIC_FILES, from docs/public/), data/public-figures.json (below) and docs/objdiff-report.json, which is
a pure function of those figures (tools/lbpreport.py build_report: the objdiff report progress trackers read, counts
and percentages only). The report is not tracked in this repository: it is made from the figures in the same run, and
--audit refuses a tree whose report differs from its figures. The figure blocks of the public README
(`<!-- lbpfigures:begin NAME -->`, render_blocks) are filled from the same figures, dated by the newest accepted proof
they count, and --audit refuses a README whose blocks disagree. From the same figures, progress.json and the tier
ladder block of docs/COMPLETION.md (tools/lbpprogress.py) and the milestone record docs/milestones.json
(tools/lbpmilestones.py, which keeps the reached dates of the record the tree already has) are written, and --audit
refuses a tree where any of them disagrees. The README's badges are drawings of our own in docs/ (badge_svgs, drawn by
tools/lbpbadge.py): the headline figures, the two licences of the project's own files and the platform, written in the
same run; --audit refuses a tree where one of them differs from the figures or the licence map. Nothing else is
generated and no other file is edited.

The headline figures (the README's code and functions matched, and the objdiff report's totals) count every function
of the module, Sony SDK code included, as hst-decomp's do and as other decompilations' objdiff reports do: `code_bytes`
and `functions` are the whole inventory, `t1_bytes` and `t1_functions` what accepted proofs of published sources own in
it (Sony SDK code counts as not matched, since its sources are not published), `t1_percent` their share, and
`data_bytes` the module's data as objdiff counts it (tools/lbpreport.py data_bytes). The public-scope figures below
follow hst-decomp's milestone rule (docs/COMPLETION.md): Sony code kept out of the public tree is not counted in the
public denominator; it stays in the strict scope. The milestones and data/public-functions.txt use them, and the README
gives them as not comparable with other projects' figures. Public scope = the game region and the libstdc++ region of
data/origin-regions.json plus every function a published open-source source covers, minus the functions whose
matched source is held back (Sony code by its class, wherever it sits). T1 numerator = bytes owned by accepted proofs
(data/accepted-ledger.jsonl, tools/lbpproof.py) whose source is published. T2 (the whole-module build,
tools/lbpbuild.py) is read from the public build's report (build/whole/<module>/public/report.json) and counted only
when that build was byte-identical to the retail module and made from the current accepted ledger: public_t2_bytes =
the code bytes of the public scope that published sources produce in that identical image (strict: scaffolding never
counts); the data bytes they produce and their share of the whole image are given beside it. T3 is not measured. The same scope and ledger rules give the function counts: public_scope_functions = the functions
of the public scope, public_t1_functions = those of them with an accepted proof of a published source (counts only).

--audit scans a built tree for: machine or private paths and user names, the names of the maintainers' private
repositories, and any user's home directory; key-like
material and GitHub, OpenAI and AWS tokens; source files whose
class is not publishable or that ORIGINS.json does not list; files the policy excludes. It also counts, without
refusing, decompiler-style text (Ghidra typedefs in mechanical translations), disassembly-like lines in docs, and the
cross-project clones of hst-decomp sources it publishes (by class).

This tool never touches a git remote and never uses the network: the only git command it runs is the local, read-only
`git ls-files`. It writes only inside --out.
"""
from __future__ import annotations

import argparse
import bisect
import json
import os
import posixpath
import re
import shutil
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpgate
import lbporigin
import lbpreport
import lbpreuse
from lbpbadge import GREY, Pill, draw

ROOT = lbporigin.ROOT

# ---------------------------------------------------------------------------------------------------------------
# PUBLISH POLICY (owner decisions 2026-10-28): Sony SDK code never leaves (the game-region copies of hst-decomp SDK
# functions are held back too, class sony-sdk); open-source libraries do (newlib, zlib, libgcc, libstdc++); the
# unattributed gap stays out for now; mechanical translations are published as they are; the symbol map is published.
EXCLUDED_CLASSES = ("startup", "sony-sdk", "sony-prx", "unattributed")
PUBLISH_SYMBOL_MAP = True
# Function boundary lists published (owner decision 2026-11-01, reversing 2026-10-28 for this list only): addresses
# and sizes, never bytes or disassembly. A contribution never changes them (tools/lbpprcheck.py).
FUNCTION_LISTS = ("data/functions-EBOOT.BIN.txt",)
# The translation units recovered from the program's static constructors (tools/lbptu.py): first and last function
# start of each, never bytes. The maintainers make it from the disc; a contribution never changes it.
UNIT_MAPS = ("data/translation-units.json",)
DISC_DERIVED = ("data/functions-pspnet_ap_dialog_dummy.prx.txt", "data/cceval-sample.json", "data/target-manifest.json", "data/toolchain-manifest.json",
                "data/accepted-ledger.jsonl", "data/accepted-journal.jsonl")
SYMBOL_MAPS = ("symbols/",)
PRIVATE_PATHS = ("docs/HANDOFF.md", "docs/LANE-BRIEF.md", "docs/LANE-WORKTREE.md", "docs/LANE-NOTES.md",
                 "docs/LANE-60FPS.md", "AGENTS.md",
                 "tools/lbplane.py", "tools/test_lbplane.py",
                 "docs/public/", "wip/units/", "wip/vfpu/", "toolchain/gcc4/held-builds.txt")
# The compiler builds not published yet, one per line: the build, then its files beside the list. The list is private, so
# this file names none of them; a tree without the list (the public one) holds nothing back.
HELD_BUILDS = "toolchain/gcc4/held-builds.txt"
BUILD_SCRIPT = "toolchain/gcc4/build.sh"
# public versions of files whose private version states this tree's private rules: source -> published path
PUBLIC_FILES = {"docs/public/README.md": "README.md", "docs/public/AGENTS.md": "AGENTS.md"}
# ---------------------------------------------------------------------------------------------------------------

MANIFEST = "ORIGINS.json"
FIGURES = "data/public-figures.json"
RUN_DATE = re.compile(r"\d{8}T\d{6}Z")      # a proof's run id starts with its UTC time (tools/lbpproof.py)
# machine paths of the maintainers' PCs and user names, and the names of the private repositories (a project name, then
# `-decomp-` or `-recomp-history-`, then `private`, and any of the owner's repositories whose name ends in `-private`,
# as hst-decomp's PRIVATE_NAME; spelt apart here so that this file names none: the maintainers' repositories are not
# public); the public repository URLs of the owner's projects
# (github.com/Jstar269/..., the bytematch.dev page of the same name), the public copyright line ("Jstar269 and
# contributors", as hst-decomp) and the maintainer's public handle in .recomp.json ("name": "Jstar269") are allowed
PRIVATE_TEXT = re.compile(r"(?i)[a-z]:[\\/]+(?:nk\b|users[\\/]+jstar|psvitabackup|pspzip|all_psp_games)|"
                          r"/mnt/[a-z]/(?:nk\b|users/jstar)|home[\\/]+jstar\b|"
                          r"(?<!github\.com/)(?<!bytematch\.dev/)(?<!\x22name\x22: \x22)\bjstar(?:269)?\b(?! and contributors)|"
                          r"psp-content-universal|recomp-history-privat[e]\b|decomp-privat[e]\b|"
                          r"\bjstar269/[\w.-]*-privat[e]\b|"
                          r"\bprivate[\\/]+(?:hst-|lbp-|compilers|campaign-builds|regression|worktrees)")
# Any user's home directory and bare tokens, as hst-decomp's publish scan refuses them (tools/hstpublish.py PRIVATE_PATH
# and PRIVATE_TOKEN): a contributor's or a second machine's path is as private as the maintainers' own. Windows profiles
# in any letter case (and /mnt/<drive>/Users, the macOS /Users and Git for Windows' /<drive>/Users at the start of an
# absolute path), /home/<name>; GitHub, OpenAI and AWS tokens. Placeholders (`<you>`, /home/user) and the non-personal
# Windows profiles stay allowed.
_NOT_PERSONAL = r"(?!<|(?:default|public|all users|shared|test|user|you)\b)"
PERSONAL_TEXT = re.compile(r"(?i:[a-z]:[\\/]+users[\\/]+" + _NOT_PERSONAL + r"\w|/mnt/[a-z]/users/" + _NOT_PERSONAL
                           + r"\w|(?<![\w.~:-])/(?:[a-z]/)?users/" + _NOT_PERSONAL + r"\w|/home/(?!<|user\b)\w)|"
                           r"\bgh[pousr]_[A-Za-z0-9]{20}|\bgithub_pat_\w{20}|"
                           r"\bsk-(?:[A-Za-z0-9]{20}|(?:proj|svcacct|admin)-[A-Za-z0-9_-]{20})|"
                           r"\b(?:AKIA|ASIA)[0-9A-Z]{16}\b")
AUDIT_SELF = ("tools/lbppublish.py", "tools/test_lbppublish.py")   # they hold the patterns and fixtures themselves
KEY_TEXT = re.compile(r"-----BEGIN [A-Z ]*PRIVATE KEY|(?i:\b(?:api[_-]?key|secret|token|password)\s*[:=]\s*\S{8,})|"
                      r"\b[0-9a-fA-F]{32}\b(?![0-9a-fA-F])")
DIGEST_CONTEXT = re.compile(r"(?i)sha-?256|sha-?1|md5|digest|hash|nid|0x[0-9a-f]{8}")
INCLUDE = re.compile(r'#\s*include\s*["<]([^">\n]+)[">]')   # matches inside a comment too
HELD_UNIT = "unit file with a part that is not published, or a source of one"
HELD_HEADER = "header that only held-back sources include"
GHIDRA_TEXT = re.compile(r"typedef unsigned char undefined;|WARNING: |undefined4\b")
DISASM_LINE = re.compile(r"^\s*(?:[0-9a-f]{8}\s+){1,2}(?:addiu|lui|lw|sw|jal|jr|ins|ext|beqz|bnez|move)\b", re.M)


def git_lines(*args: str) -> list[str]:
    """A local read-only `git ls-files` variant in the repository root; the NUL-separated paths."""
    assert args and args[0] == "ls-files", "lbppublish runs git ls-files only"
    out = subprocess.run(["git", *args, "-z"], cwd=ROOT, check=True, capture_output=True,
                         env={**os.environ, "GIT_TERMINAL_PROMPT": "0"}).stdout
    return [p.decode("utf-8") for p in out.split(b"\0") if p]


def matches(path: str, patterns: tuple[str, ...]) -> bool:
    return any(path == q or q.endswith("/") and path.startswith(q) for q in patterns)


def held_builds(root: Path) -> dict[str, list[str]]:
    """{build: its files} of HELD_BUILDS; {} without the list."""
    path = root / HELD_BUILDS
    lines = path.read_text(encoding="utf-8").splitlines() if path.is_file() else []
    rows = [line.split() for line in lines if line.strip() and not line.startswith("#")]
    folder = HELD_BUILDS.rsplit("/", 1)[0]
    return {row[0]: [f"{folder}/{name}" for name in row[1:]] for row in rows}


def public_build_script(text: str, builds: dict[str, list[str]]) -> str:
    """BUILD_SCRIPT without the held builds: their `case` arm, their name in the lists of builds and the remark that `all`
    leaves them out. Refuses a script that still names one."""
    for build, files in builds.items():
        b = re.escape(build)
        text = re.sub(rf"^[ \t]+{b}\) (?:(?!;;).)*;;[^\n]*\n", "", text, flags=re.M | re.S)
        text = re.sub(rf" \(without {b},(?:[^()\n]|\n#)*\)", "", text)
        text = re.sub(rf"[ |]{b}(?=[ |,)])", "", text)
        left = [name for name in (build, *(f.rsplit("/", 1)[-1] for f in files)) if name in text]
        if left:
            raise SystemExit(f"{BUILD_SCRIPT} still names {', '.join(left)}, held back by {HELD_BUILDS}")
    return text


def plan(tracked: list[str], ignored: set[str], classes: dict[str, str], with_symbols: bool = PUBLISH_SYMBOL_MAP,
         root: Path = ROOT) -> tuple[list[str], dict[str, list[str]]]:
    """(kept paths, {reason: excluded paths})."""
    keep: list[str] = []
    excluded: dict[str, list[str]] = defaultdict(list)
    unreviewed = {f for files in held_builds(root).values() for f in files}
    if HELD_BUILDS in tracked and (gone := sorted(unreviewed - set(tracked))):
        raise SystemExit(f"{HELD_BUILDS} names files that are not in the tree: {', '.join(gone)}")
    for path in tracked:
        if path in ignored:
            excluded["gitignored (tracked by force)"].append(path)
        elif (root / path).is_symlink():
            excluded["symbolic link (its target is never copied)"].append(path)
        elif matches(path, PRIVATE_PATHS):
            excluded["maintainer-only path (PRIVATE_PATHS)"].append(path)
        elif path in unreviewed:
            excluded["compiler build not reviewed yet (HELD_BUILDS)"].append(path)
        elif matches(path, DISC_DERIVED):
            excluded["disc-derived table (DISC_DERIVED)"].append(path)
        elif not with_symbols and matches(path, SYMBOL_MAPS):
            excluded["symbol map (PUBLISH_SYMBOL_MAP is off)"].append(path)
        elif classes.get(path) in EXCLUDED_CLASSES:
            excluded[f"origin class {classes[path]}"].append(path)
        elif path.split("/")[0] in lbporigin.SOURCE_TREES and path.endswith(lbporigin.SOURCE_SUFFIXES) \
                and path not in classes:
            excluded["source without an origin class"].append(path)
        elif not (root / path).is_file():
            excluded["missing in the work tree"].append(path)
        else:
            keep.append(path)
    held = held_units(keep, [p for paths in excluded.values() for p in paths], root)
    if held:
        excluded[HELD_UNIT] = [p for p in keep if p in held]
        keep = [p for p in keep if p not in held]
    held = held_headers(keep, [p for paths in excluded.values() for p in paths], root)
    if held:
        excluded[HELD_HEADER] = [p for p in keep if p in held]
        keep = [p for p in keep if p not in held]
    return keep, excluded


def held_units(keep: list[str], left_out: list[str], root: Path) -> set[str]:
    """The kept unit files that have a part which stays private, or no source at all, and every kept source of theirs.
    A function a unit file names is judged by its address region, a source by why it was left out."""
    units = [p for p in keep if matches(p, (lbpgate.UNIT_DIR + "/",))]
    if not units:
        return set()
    users: dict[str, set[str]] = defaultdict(set)
    for path in (*keep, *left_out):
        if path.endswith(lbporigin.SOURCE_SUFFIXES) and (root / path).is_file() and not (root / path).is_symlink():
            for name in INCLUDE.findall((root / path).read_text(encoding="utf-8", errors="replace")):
                for base in (posixpath.dirname(path), "include"):
                    users[posixpath.normpath(posixpath.join(base, name))].add(path)
    regions = lbporigin.load_regions(root / "data" / "origin-regions.json")
    published, held = set(keep), set()
    for unit in units:
        sources = users[unit]
        modules = {m.group(1) for p in sources
                   if (m := re.search(r"\bmodule=(\S+)", (root / p).read_text(encoding="utf-8", errors="replace")))}
        marks = lbpgate.unit_marks((root / unit).read_text(encoding="utf-8", errors="replace"))
        if not sources or not sources <= published or any(
                lbporigin.region_class(regions, module, a) in EXCLUDED_CLASSES for module in modules for a, _p, _l in marks):
            held |= {unit} | (sources & published)
    return held


def held_headers(keep: list[str], left_out: list[str], root: Path) -> set[str]:
    """The kept headers of include/ that sources left out of the public tree include, directly or through other
    headers, and nothing published does. A header no source includes at all is not one of them."""
    headers = {p for p in keep if p.startswith("include/") and p.endswith(".h")}

    def included(path: str) -> set[str]:
        """The headers `path` names: beside it first, then under include/, as the compiler looks."""
        if not path.endswith((*lbporigin.SOURCE_SUFFIXES, ".h")) or (root / path).is_symlink() \
                or not (root / path).is_file():
            return set()
        found = set()
        for name in INCLUDE.findall((root / path).read_text(encoding="utf-8", errors="replace")):
            places = [posixpath.normpath(posixpath.join(base, name)) for base in (posixpath.dirname(path), "include")]
            found.update([p for p in places if p in headers][:1])
        return found

    uses = {h: included(h) for h in headers}

    def reach(paths) -> set[str]:
        seen: set[str] = set()
        todo = {h for p in paths for h in included(p)}
        while todo:
            seen |= todo
            todo = {h for p in todo for h in uses[p]} - seen
        return seen

    held = reach(p for p in left_out
                 if p.endswith(lbporigin.SOURCE_SUFFIXES) or matches(p, (lbpgate.UNIT_DIR + "/",)))
    others = headers - held
    return held - reach([*others, *(p for p in keep if p not in headers)])


def functions(root: Path, module: str) -> dict[int, int]:
    """The inventory (ledger functions of the campaign) as {start: end}; empty when the campaign is unavailable."""
    import lbpmatch as M
    try:
        ledger = json.loads((M.campaign_root() / "ledger" / "campaign.json").read_text(encoding="utf-8-sig"))
    except (OSError, SystemExit, ValueError):
        return {}
    mod = next((m for m in ledger["modules"] if m["name"] == module), None)
    return {f["start"]: f["end"] for f in mod["functions"]} if mod else {}


def public_function_list(text: str, path: str) -> str:
    """The published form of a function boundary list, as hst-decomp publishes its own: a header line, then `start end`
    in hex (end exclusive) per function. The maintainers' copy has a third column, the boundary status (tools/
    lbpproject.py), which stays private: nothing public needs it, and the campaign bootstrap marks the import stubs from
    the executable itself (tools/lbpbootstrap.py)."""
    module = path.rsplit("/", 1)[-1][len("functions-"):-len(".txt")]
    rows = []
    for line in text.splitlines():
        line = line.split("#", 1)[0].strip()
        if line:
            s, e = line.split()[:2]
            rows.append((int(s, 16), int(e, 16)))
    return (f"# start end (hex, end exclusive) of every function of {module}\n"
            + "".join(f"{s:08x} {e:08x}\n" for s, e in sorted(rows)))


def header_symbol(source: str | None) -> str | None:
    """The symbol a published source's LBPMATCH header names (None without a source)."""
    if not source:
        return None
    import lbpmatch as M
    return M.parse_header(ROOT / source)["symbol"]


def overlap_bytes(ranges: list[tuple[int, int]], scope: list[tuple[int, int]]) -> int:
    """Bytes of `ranges` inside `scope` (both lists of [start, end); `scope` sorted and disjoint)."""
    starts = [a for a, _b in scope]
    total = 0
    for s, e in ranges:
        k = max(bisect.bisect_right(starts, s) - 1, 0)
        while k < len(scope) and scope[k][0] < e:
            total += max(0, min(e, scope[k][1]) - max(s, scope[k][0]))
            k += 1
    return total


def public_t2(report: dict, kept_sources: set[str], scope: list[tuple[int, int]], scope_bytes: int) -> dict:
    """The public T2 figures of one module from its public whole-module build report (tools/lbpbuild.py load_report:
    identical image, current ledger): code bytes of the public scope that published sources produce, their data bytes,
    and their share of the whole image."""
    code: list[tuple[int, int]] = []
    data = image = 0
    for path, rows in report.get("t2_source_ranges", {}).items():
        if path not in kept_sources:
            continue
        image += report["t2_source_bytes"].get(path, 0)
        for start, end, kind in rows:
            s, e = int(start, 16), int(end, 16)
            if kind == "source-code":
                code.append((s, e))
            else:
                data += e - s
    done = overlap_bytes(sorted(code), scope)
    return {"public_t2_bytes": done, "public_t2_percent": round(100.0 * done / scope_bytes, 3) if scope_bytes else 0.0,
            "public_t2_data_bytes": data, "image_bytes": report["image_bytes"], "image_identical": True,
            "image_t2_bytes": image, "image_t2_percent": round(100.0 * image / report["image_bytes"], 3),
            "method": "tools/lbpbuild.py public build: bytes the compiled objects of published accepted sources produce "
                      "in the whole-module image, which is byte-identical to the retail module; scaffolding never counts"}


def module_data(modules: list[str]) -> dict[str, int]:
    """{module: its data bytes as objdiff counts them} (tools/lbpreport.py data_bytes) from the decrypted images of the
    campaign; a module whose image cannot be read is left out (the figures then refuse it: no data total is guessed)."""
    import lbpmatch as M
    cache: dict = {}
    out = {}
    for module in modules:
        try:
            image, _segments = M.module_bytes(cache, module)
        except (OSError, SystemExit, ValueError, KeyError):
            continue
        out[module] = lbpreport.data_bytes(image)
    return out


def figures(kept_sources: set[str], classes: dict[str, str], regions: dict, inventory: dict[str, dict[int, int]],
            proofs: list[dict], t2_reports: dict[str, dict | str] | None = None,
            rows_out: dict[str, list[tuple]] | None = None, data: dict[str, int] | None = None) -> dict:
    """Public T1 figures (see the module docstring) per module, from the inventory and the accepted proofs, and T2 from
    `t2_reports` ({module: public build report, or the reason there is none}; tools/lbpbuild.py load_report).
    Besides the public scope's figures (public_*), the whole module's: `functions` and `code_bytes` (every function,
    Sony SDK code included), `t1_bytes`/`t1_functions`/`t1_percent` (those of them owned by accepted proofs of published
    sources), and `data_bytes` from `data` ({module: data bytes}, module_data; required for every module), the totals
    the objdiff report and the README headline count, as other decompilations do.
    `rows_out`, when given, receives the public scope's functions behind those figures, {module: [(start, size,
    matched bytes, source or None, None)]} (tools/lbpreport.py: data/public-functions.txt, the report's units)."""
    out = {}
    published_open = defaultdict(set)   # module -> starts covered by published open-source sources
    owned = defaultdict(dict)           # module -> {start: (end, source)} for proofs of published sources
    held = defaultdict(set)             # module -> starts whose matched source is held back as Sony code
    run = defaultdict(dict)             # module -> {start: the proof's run id, "YYYYMMDDTHHMMSSZ-..."}
    for p in proofs:
        if p.get("status") == "EXACT" and classes.get(p.get("source")) in EXCLUDED_CLASSES:
            held[p["module"]].add(int(p["start"], 16))
        if p.get("source") in kept_sources and p.get("status") == "EXACT":
            s, e = int(p["start"], 16), int(p["end"], 16)
            owned[p["module"]][s] = (e, p["source"])
            if RUN_DATE.match(str(p.get("run", ""))):
                run[p["module"]][s] = p["run"]
            if classes.get(p["source"]) in ("newlib", "zlib", "libgcc"):
                published_open[p["module"]].add(s)
    for module, inv in inventory.items():
        total = sum(e - s for s, e in inv.items())
        scope = {s for s in inv
                 if (lbporigin.region_class(regions, module, s) in ("game", "libstdc++") and s not in held[module])
                 or s in published_open[module]}
        scope_bytes = sum(inv[s] - s for s in scope)
        done = sum(min(e, inv[s]) - s for s, (e, _src) in owned[module].items() if s in scope)
        done_functions = sum(1 for s in owned[module] if s in scope)
        whole_done = sum(min(e, inv[s]) - s for s, (e, _src) in owned[module].items() if s in inv)
        whole_functions = sum(1 for s in owned[module] if s in inv)
        if rows_out is not None:
            rows_out[module] = [(s, inv[s] - s, min(owned[module][s][0], inv[s]) - s, owned[module][s][1], None)
                                if s in owned[module] else (s, inv[s] - s, 0, None, None) for s in sorted(scope)]
        runs = [run[module][s] for s in owned[module] if s in scope and run[module].get(s)]
        by_region = defaultdict(int)
        for s, e in inv.items():
            by_region[lbporigin.region_class(regions, module, s)] += e - s
        rep = (t2_reports or {}).get(module, "not measured (no whole-module build report)")
        t2 = public_t2(rep, kept_sources, sorted((s, inv[s]) for s in scope), scope_bytes) if isinstance(rep, dict) \
            else rep
        out[module] = {"code_bytes": total, "functions": len(inv), "data_bytes": (data or {})[module],
                       "t1_bytes": whole_done, "t1_functions": whole_functions,
                       "t1_percent": round(100.0 * whole_done / total, 3) if total else 0.0,
                       "public_scope_bytes": scope_bytes,
                       "public_scope_functions": len(scope), "public_t1_functions": done_functions,
                       "public_t1_bytes": done, "public_t1_percent": round(100.0 * done / scope_bytes, 3)
                       if scope_bytes else 0.0,
                       "strict_scope_bytes": total, "code_bytes_by_region_class": dict(sorted(by_region.items())),
                       "t2": t2, "t3": "not measured"}
        if runs:    # the newest accepted proof the figures count: they change only when the ledger does
            r = max(runs)
            out[module]["ledger_date"] = f"{r[0:4]}-{r[4:6]}-{r[6:8]}"
    return out


# ---------------------------------------------------------------------------------------------------------------
# generated figure blocks of the public README (docs/public/README.md): `<!-- lbpfigures:begin NAME -->` ...
# `<!-- lbpfigures:end -->`. build() fills them from the figures it writes; --audit refuses a tree whose README blocks
# differ from its data/public-figures.json. The layout follows hst-decomp's README (tools/hstprogress.py), so the two
# projects show progress the same way.

PROGRESS_BADGE, PLATFORM_BADGE, PLATFORM = "docs/progress-badge.svg", "docs/platform-badge.svg", "UCUS98744"
REPO = "https://github.com/Jstar269/lbp-psp-decomp"
CHECKS = f"{REPO}/actions/workflows/github-code-scanning/codeql"


def headline(figs: dict) -> tuple[str, str]:
    """The README's two headline figures, (code matched, functions matched): its table, its badge and the badge's text
    alternative all show these."""
    share = lambda part, whole: 100.0 * sum(f[part] for f in figs.values()) / (sum(f[whole] for f in figs.values()) or 1)  # noqa: E731
    return f"{share('t1_bytes', 'code_bytes'):.1f}%", f"{share('t1_functions', 'functions'):.1f}%"


def progress_alt(figs: dict) -> str:
    return "Code matched: {}, functions matched: {}".format(*headline(figs))


def badge_svgs(figs: dict) -> dict[str, str]:
    """{path in the public tree: text} of the README's own badge drawings."""
    pills = [Pill(label, value, float(value[:-1])) for label, value in zip(("code matched", "functions"), headline(figs))]
    return {PROGRESS_BADGE: draw(pills, progress_alt(figs)), lbpreuse.LICENCE_BADGE: lbpreuse.licence_badge(),
            PLATFORM_BADGE: draw([Pill("PSP", PLATFORM, color=GREY)], f"Platform: PSP, {PLATFORM}")}


def badge_row(figs: dict) -> str:
    """The README's badges with their text alternatives and links. Two come from outside on purpose: GitHub's state of the
    CodeQL checks on main, and the REUSE service's verdict, whose worth is that someone else gives it."""
    service = "github.com/Jstar269/lbp-psp-decomp"
    return "\n".join([f"[![{progress_alt(figs)}]({PROGRESS_BADGE})](docs/COMPLETION.md)",
                      f"[![CodeQL on main]({CHECKS}/badge.svg?branch=main)]({CHECKS}?query=branch%3Amain)",
                      f"[![REUSE status](https://api.reuse.software/badge/{service})](https://api.reuse.software/info/{service})",
                      f"[![{lbpreuse.LICENCE_ALT}]({lbpreuse.LICENCE_BADGE})](#license)",
                      f"[![Platform: PSP, {PLATFORM}]({PLATFORM_BADGE})](#lbp-psp-decomp)"])


def badge_differences(tree: Path, figs: dict) -> list[str]:
    """What is wrong with the badges of a tree whose README shows them."""
    problems = [f"{rel} " + ("differs from the figures and licences" if (tree / rel).is_file() else "is missing")
                for rel, text in badge_svgs(figs).items()
                if not (tree / rel).is_file() or (tree / rel).read_text(encoding="utf-8") != text]
    if (tree / "REUSE.toml").is_file():
        files = [p.relative_to(tree).as_posix() for p in tree.rglob("*")
                 if p.is_file() and ".git" not in p.relative_to(tree).parts]
        problems += lbpreuse.badge_problems(
            lbpreuse.effective_expressions((tree / "REUSE.toml").read_text(encoding="utf-8"), files))
    return problems


def render_blocks(figs: dict) -> dict[str, str]:
    """{block name: text} for the public README, a pure function of the public figures. The headline figures are the
    comparable ones (objdiff's matched code and functions, as the report counts them): every function
    of the executable in the total, Sony SDK code included. The public-scope share, which leaves Sony SDK code out of
    the total, is given in the detail block and labelled as not comparable."""
    tot = {k: sum(f[k] for f in figs.values()) for k in ("code_bytes", "functions", "t1_bytes", "t1_functions",
                                                          "public_scope_bytes", "public_scope_functions",
                                                          "public_t1_bytes", "public_t1_functions")}
    t2s = [f["t2"] for f in figs.values()]
    t2 = sum(t["public_t2_bytes"] for t in t2s) if t2s and all(isinstance(t, dict) for t in t2s) else None
    pct = lambda part, whole: 100.0 * part / whole if whole else 0.0      # noqa: E731
    dates = sorted(f["ledger_date"] for f in figs.values() if f.get("ledger_date"))
    measured = ((f"Measured from the maintainer's private ledger of accepted proofs of {dates[-1]}" if dates
                 else "Measured from the maintainer's private ledger of accepted proofs")
                + " by `tools/lbppublish.py`, which needs that ledger")
    names = ", ".join(f"`{m}`" for m in figs)
    built = (f"| **Built from source** (T2) | **{pct(t2, tot['code_bytes']):.1f}%** | The share of that code "
             "which the whole executable, rebuilt in place from this source, reproduces byte for byte; the rebuilt "
             "file is identical to the original. |") if t2 is not None else \
        ("| **Built from source** (T2) | not measured | No whole-module build of the current accepted proofs yet "
         "(`python tools/lbpbuild.py`). |")
    code, matched = headline(figs)
    glance = "\n".join([
        "| | Progress | What it counts |",
        "|---|---|---|",
        f"| **Code matched** (T1) | **{code}** | "
        f"{tot['t1_bytes']:,} of the {tot['code_bytes']:,} code bytes of the game's executable ({names}), Sony SDK "
        "code included, are in functions whose C or C++ source compiles, function by function, to the game's exact "
        "bytes. |",
        f"| **Functions matched** (T1) | **{matched}** | "
        f"{tot['t1_functions']:,} of the {tot['functions']:,} functions of the executable. |",
        built,
        "",
        "Code and functions matched are the figures to compare with other matching decompilations: objdiff's matched "
        "code and functions, exact "
        "matches only, over every function of the game's executable, including the Sony SDK code this repository "
        "does not publish ([how they compare](docs/COMPLETION.md#comparing-with-other-decompilations)). The project's "
        f"strict finish line is in [`docs/COMPLETION.md`](docs/COMPLETION.md). {measured}."])
    rows = [f"| `{m}` | {f['t1_functions']:,} / {f['functions']:,} | {f['t1_bytes']:,} / {f['code_bytes']:,} | "
            f"{pct(f['t1_bytes'], f['code_bytes']):.3f} % |" for m, f in figs.items()]
    scope_lines = [f"`{m}` public scope (the game's own code and the open-source libraries it links, which this "
                   "repository publishes; Sony SDK code, Sony's startup code and the code not attributed yet are left out of "
                   "the total, so this share is not comparable with "
                   f"other projects' figures): {f['public_t1_functions']:,} / {f['public_scope_functions']:,} functions, "
                   f"{f['public_t1_bytes']:,} / {f['public_scope_bytes']:,} code bytes "
                   f"({pct(f['public_t1_bytes'], f['public_scope_bytes']):.3f} %)." for m, f in figs.items()]
    t2_lines = [f"`{m}` built from source (T2): " + (
        f"{f['t2']['public_t2_bytes']:,} code bytes, {pct(f['t2']['public_t2_bytes'], f['code_bytes']):.3f} % of "
        f"the executable's code ({f['t2']['public_t2_percent']:.3f} % of the public scope, which is not comparable "
        f"with other projects' figures), and {f['t2']['public_t2_data_bytes']:,} data bytes; the rebuilt file is "
        "byte-identical to the original."
        if isinstance(f["t2"], dict) else f"{f['t2']}.") for m, f in figs.items()]
    detail = "\n".join([
        f"**{tot['t1_functions']:,} functions** matched exactly in isolation (T1), {measured[0].lower()}"
        f"{measured[1:]} and counted in code bytes of the whole executable, Sony SDK code included:",
        "",
        "| Module | Matched / functions | Matched / code bytes | Share of bytes |",
        "|---|---|---|---|",
        *rows,
        "",
        *scope_lines,
        "",
        *t2_lines])
    return {"readme-badges": badge_row(figs), "readme-glance": glance, "readme-progress": detail}


README_BLOCK = re.compile(r"<!-- lbpfigures:begin ([\w-]+) -->\n\n(.*?)\n\n<!-- lbpfigures:end -->", re.S)


def fill_blocks(text: str, blocks: dict[str, str]) -> str:
    """`text` with every lbpfigures block replaced by its rendering (a block with no rendering is left as it is)."""
    return README_BLOCK.sub(lambda m: f"<!-- lbpfigures:begin {m.group(1)} -->\n\n{blocks.get(m.group(1), m.group(2))}"
                                      "\n\n<!-- lbpfigures:end -->", text)


def block_differences(text: str, figs: dict) -> list[str]:
    want = render_blocks(figs)
    names = [m.group(1) for m in README_BLOCK.finditer(text)]
    twice = [f"README.md: block {name} is there more than once" for name in sorted(set(names)) if names.count(name) > 1]
    have = {m.group(1): m.group(2) for m in README_BLOCK.finditer(text)}
    return twice + [f"README.md: block {name} " + ("is missing" if name not in have else "differs from the figures")
            for name in want if have.get(name) != want[name]] if have else []


def build(out: Path, list_all: bool) -> int:
    out = out.resolve()
    if out == ROOT or ROOT in out.parents or out in ROOT.parents:
        raise SystemExit(f"refusing --out {out}: it must be outside the repository")
    if out.exists() and (not out.is_dir() or any(out.iterdir())):
        raise SystemExit(f"refusing --out {out}: it exists and is not empty")
    tracked = git_lines("ls-files")
    ignored = set(git_lines("ls-files", "-c", "-i", "--exclude-standard"))
    classes, warnings = lbporigin.classify(ROOT)
    for w in warnings:
        print(f"warning: {w}", file=sys.stderr)
    if found := lbpgate.unit_tree_findings(ROOT):
        raise SystemExit("not publishing, the unit files (tools/lbpgate.py) are not in order: "
                         + "; ".join(f"{name}: {f}" for name, f in found[:5]))
    keep, excluded = plan(tracked, ignored, classes)
    out.mkdir(parents=True, exist_ok=True)
    copied = 0
    for path in keep:
        dest = out / path
        dest.parent.mkdir(parents=True, exist_ok=True)
        if path in FUNCTION_LISTS:
            dest.write_text(public_function_list((ROOT / path).read_text(encoding="utf-8"), path), encoding="utf-8",
                            newline="\n")
        elif path == BUILD_SCRIPT:
            dest.write_text(public_build_script((ROOT / path).read_text(encoding="utf-8"), held_builds(ROOT)),
                            encoding="utf-8", newline="\n")
        else:
            shutil.copyfile(ROOT / path, dest)
        copied += dest.stat().st_size
    kept_set = set(keep)
    kept_classes = {p: c for p, c in classes.items() if p in kept_set}
    (out / MANIFEST).write_text(json.dumps(kept_classes, indent=0, sort_keys=True) + "\n", encoding="utf-8",
                                newline="\n")
    for src_path, dest_path in PUBLIC_FILES.items():
        if (ROOT / src_path).is_file():
            shutil.copyfile(ROOT / src_path, out / dest_path)
    regions = lbporigin.load_regions(ROOT / "data" / "origin-regions.json")
    inventory = {m: functions(ROOT, m) for m in regions}
    ledger = ROOT / "data" / "accepted-ledger.jsonl"
    proofs = [json.loads(ln) for ln in ledger.read_text(encoding="utf-8").splitlines()[1:]] if ledger.exists() else []
    import lbpbuild
    t2_reports = {m: lbpbuild.load_report(m, "public") for m, i in inventory.items() if i}
    rows: dict[str, list[tuple]] = {}
    have = {m: i for m, i in inventory.items() if i}
    figs = figures({p for p in kept_classes}, classes, regions, have, proofs, t2_reports, rows,
                   module_data(list(have)))
    rows = {m: [(s, n, d, src, header_symbol(src)) for s, n, d, src, _ in rs] for m, rs in rows.items()}
    (out / lbpreport.ROWS_REL).write_text(lbpreport.render_rows(rows), encoding="utf-8", newline="\n")
    (out / FIGURES).parent.mkdir(parents=True, exist_ok=True)
    (out / FIGURES).write_text(json.dumps(figs, indent=1, sort_keys=True) + "\n", encoding="utf-8", newline="\n")
    readme = out / "README.md"
    if readme.is_file():
        readme.write_text(fill_blocks(readme.read_text(encoding="utf-8"), render_blocks(figs)), encoding="utf-8",
                          newline="\n")
    for rel, text in badge_svgs(figs).items():
        (out / rel).parent.mkdir(parents=True, exist_ok=True)
        (out / rel).write_text(text, encoding="utf-8", newline="\n")
    (out / lbpreport.REPORT_REL).parent.mkdir(parents=True, exist_ok=True)
    tus = lbpreport.read_units(out / lbpreport.TU_REL)
    (out / lbpreport.REPORT_REL).write_text(lbpreport.render(lbpreport.build_report(figs, rows, tus)),
                                            encoding="utf-8", newline="\n")
    import lbpmilestones
    import lbpprogress
    lbpprogress.write_tree(out)
    if (out / lbpmilestones.DEFS_REL).is_file():
        lbpmilestones.write_tree(out)
    print(f"public tree: {out}")
    print(f"tracked files: {len(tracked)}; copied: {len(keep)} ({copied} bytes); "
          f"excluded: {sum(len(v) for v in excluded.values())}")
    for reason, paths in sorted(excluded.items()):
        size = sum((ROOT / p).stat().st_size for p in paths if (ROOT / p).is_file())
        print(f"  excluded {len(paths):5d} files, {size:10d} bytes: {reason}")
        if list_all:
            for p in paths:
                print(f"    {p}")
    counts = defaultdict(int)
    for c in kept_classes.values():
        counts[c] += 1
    print("  sources kept by class: " + ", ".join(f"{c} {counts[c]}" for c in lbporigin.CLASSES if counts[c]))
    for module, f in figs.items():
        print(f"  {module}: public T1 {f['public_t1_bytes']}/{f['public_scope_bytes']} B = {f['public_t1_percent']}% "
              f"({f['public_t1_functions']}/{f['public_scope_functions']} functions; strict scope "
              f"{f['strict_scope_bytes']} B)")
        t2 = f["t2"]
        print(f"  {module}: public T2 " + (f"{t2['public_t2_bytes']}/{f['public_scope_bytes']} B = {t2['public_t2_percent']}% "
                                           f"(+{t2['public_t2_data_bytes']} data B; {t2['image_t2_percent']}% of the "
                                           "identical image)" if isinstance(t2, dict) else t2))
    return 0


def audit(tree: Path) -> int:
    tree = tree.resolve()
    origins = json.loads((tree / MANIFEST).read_text(encoding="utf-8")) if (tree / MANIFEST).exists() else {}
    refusals: list[str] = []
    notes: dict[str, list[str]] = defaultdict(list)
    files = sorted(p for p in tree.rglob("*") if p.is_file() and ".git" not in p.relative_to(tree).parts)
    held = [name for build, own in held_builds(ROOT).items() for name in (build, *(f.rsplit("/", 1)[-1] for f in own))]
    for p in files:
        rel = p.relative_to(tree).as_posix()
        if (matches(rel, PRIVATE_PATHS) or matches(rel, DISC_DERIVED)) and rel not in PUBLIC_FILES.values():
            refusals.append(f"{rel}: excluded by the policy")
        text = p.read_text(encoding="utf-8", errors="replace")
        if name := next((n for n in held if n in rel or n in text), None):
            refusals.append(f"{rel}: names {name}, held back by {HELD_BUILDS}")
        for n, line in enumerate(text.splitlines() if rel not in AUDIT_SELF else [], 1):
            if PRIVATE_TEXT.search(line) or PERSONAL_TEXT.search(line):
                refusals.append(f"{rel}:{n}: private path or user name: {line.strip()[:120]}")
            m = KEY_TEXT.search(line)
            if m and not DIGEST_CONTEXT.search(line):
                refusals.append(f"{rel}:{n}: key-like text: {line.strip()[:120]}")
        if rel.split("/")[0] in lbporigin.SOURCE_TREES and rel.endswith(lbporigin.SOURCE_SUFFIXES):
            cls = origins.get(rel)
            if cls is None or cls in EXCLUDED_CLASSES:
                refusals.append(f"{rel}: origin class {cls or 'missing'}")
            if GHIDRA_TEXT.search(text):
                notes["sources with decompiler-style text (Ghidra typedefs; mechanical translations)"].append(rel)
            first = text.split("\n", 2)
            if len(first) > 1 and first[1].startswith("/* Clone of hst-decomp"):
                notes[f"cross-project clones of hst-decomp sources, published as {cls}"].append(rel)
        elif rel.endswith(".md") and DISASM_LINE.search(text):
            notes["docs with disassembly-like lines"].append(rel)
    for path in FUNCTION_LISTS:
        if (tree / path).is_file():
            text = (tree / path).read_text(encoding="utf-8")
            if text != public_function_list(text, path):
                refusals.append(f"{path}: not in the published form (`start end` per line; the status column stays "
                                "private)")
    if (tree / FIGURES).exists() or (tree / lbpreport.REPORT_REL).exists():
        try:
            for d in lbpreport.differences(lbpreport.load_figures(tree / FIGURES), tree / lbpreport.REPORT_REL,
                                           lbpreport.load_rows(tree / lbpreport.ROWS_REL),
                                           lbpreport.read_units(tree / lbpreport.TU_REL)):
                refusals.append(f"{lbpreport.REPORT_REL}: {d}")
            if (tree / "README.md").is_file():
                readme, figs = (tree / "README.md").read_text(encoding="utf-8"), lbpreport.load_figures(tree / FIGURES)
                refusals += block_differences(readme, figs)
                if PROGRESS_BADGE in readme or (tree / PROGRESS_BADGE).is_file():
                    refusals += badge_differences(tree, figs)
                    if not README_BLOCK.search(readme):
                        refusals.append("README.md: the generated blocks are gone, so nothing checks its badges and table")
            import lbpmilestones
            import lbpprogress
            refusals += lbpprogress.tree_problems(tree) + lbpmilestones.tree_problems(tree)
        except (OSError, ValueError, KeyError) as exc:
            refusals.append(f"{lbpreport.REPORT_REL}: figures and report do not load ({exc!r})")
    for name in ("README.md", "LICENSE", "ORIGINS.json"):
        if not (tree / name).exists():
            notes["missing top-level files"].append(name)
    print(f"audit of {tree}: {len(files)} files")
    for r in refusals[:200]:
        print(f"REFUSED {r}")
    for k, v in sorted(notes.items()):
        print(f"NOTE {k}: {len(v)}" + (f" ({', '.join(v[:6])}{', ...' if len(v) > 6 else ''})" if v else ""))
    print(f"refusals: {len(refusals)}")
    return 1 if refusals else 0


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", type=Path, help="destination directory (new or empty), outside the repository")
    ap.add_argument("--list", action="store_true", help="print every excluded path")
    ap.add_argument("--audit", type=Path, metavar="TREE", help="audit a built tree instead of building one")
    args = ap.parse_args()
    if args.audit:
        return audit(args.audit)
    if not args.out:
        ap.error("--out or --audit is required")
    return build(args.out, args.list)


if __name__ == "__main__":
    raise SystemExit(main())
