#!/usr/bin/env python3
"""Tests for the publish step's never-lower guard and its recorded corrections (lbppublic.py) and the corrections block
of docs/COMPLETION.md (lbpprogress.py). No WSL, no retail bytes: every figure and document here is made up."""
from __future__ import annotations

import contextlib
import io
import json
import os
import subprocess
import sys
import tempfile
import time
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpmilestones as MS  # noqa: E402
import lbpprogress as G  # noqa: E402
import lbppublic as L  # noqa: E402
import lbppublish as P  # noqa: E402
import lbpreport as R  # noqa: E402
import test_lbpprogress as TP  # noqa: E402

FIGS = "data/public-figures.json"
BADGE = "progress.json"
REC = "docs/milestones.json"
OBJ = "docs/objdiff-report.json"
FIX = "data/figure-corrections.json"            # lbppublic.CORRECTIONS, spelt out so the record's place is tested too
SCHEMA = "lbp-decomp.figure-corrections.v1"

# the public scope's functions: (start, size, matched bytes, source, name)
ROWS = [(0x1000, 0x40, 0x40, "src/eboot/a_00001000.c", "do_a"), (0x1040, 0x40, 0, None, None),
        (0x1080, 0x40, 0x40, "src/eboot/b_00001080.c", "FUN_00001080"), (0x2000, 0x100, 0, None, None)]
C_1040 = (0x1040, 0x40, 0x40, "src/eboot/c_00001040.c", "FUN_00001040")      # 0x1040 once it is matched
T2 = {"public_t2_bytes": 0x80, "public_t2_percent": 28.571, "public_t2_data_bytes": 8, "image_bytes": 0x10000,
      "image_identical": True, "image_t2_bytes": 0x88, "image_t2_percent": 0.208, "method": "synthetic"}


def alive(pid: int) -> bool:
    if os.name == "nt":         # os.kill(pid, 0) would end the process there
        listed = subprocess.run(["tasklist", "/NH", "/FI", f"PID eq {pid}"], capture_output=True, text=True).stdout
        return str(pid) in listed.split()
    try:
        os.kill(pid, 0)
    except ProcessLookupError:
        return False
    return True


def module_figures(rows=ROWS, t2=None, **over) -> dict:
    """data/public-figures.json for one module, consistent with `rows`."""
    scope, done = sum(r[1] for r in rows), sum(r[2] for r in rows)
    fig = {"code_bytes": 0x1D0, "code_bytes_by_region_class": {"game": 0x1C0, "sony-sdk": 0x10},
           "ledger_date": "2026-11-20", "public_scope_bytes": scope, "public_scope_functions": len(rows),
           "public_t1_bytes": done, "public_t1_functions": sum(1 for r in rows if r[3]),
           "public_t1_percent": R.pct(done, scope), "strict_scope_bytes": 0x1D0,
           "t2": t2 if t2 is not None else "not measured (no whole-module build report: python tools/lbpbuild.py)",
           "t3": "not measured"}
    fig.update(over)
    # the whole module's figures (lbppublish.figures): every function, Sony code included (one held-back function)
    held = fig["code_bytes"] > fig["public_scope_bytes"]
    for key, value in (("functions", fig["public_scope_functions"] + int(held)), ("t1_bytes", fig["public_t1_bytes"]),
                       ("t1_functions", fig["public_t1_functions"]), ("data_bytes", 0x30)):
        fig.setdefault(key, value)
    fig.setdefault("t1_percent", R.pct(fig["t1_bytes"], fig["code_bytes"]))
    return {"EBOOT.BIN": fig}


def report(rows=ROWS, tus=None) -> dict:
    return R.build_report(module_figures(rows), {"EBOOT.BIN": sorted(rows)}, {"EBOOT.BIN": tus} if tus else None)


def badge(strict: float = 0.0, t1: float = 15.2) -> dict:
    return {"schemaVersion": 1, "label": "strict match", "message": f"{strict:.1f}% (tier 1: {t1:.1f}%)",
            "color": "red"}


def record(game: float | None = 22.1, rebuild: float | None = None, reached: str | None = None) -> dict:
    """docs/milestones.json with two milestones; psp-rebuild is reached on `reached` (regressed below 100%)."""
    def row(mid, progress, when=None):
        return {"id": mid, "title": mid, "progress": progress, "detail": "synthetic", "reached": when,
                "regressed": bool(when) and (progress is None or progress < 100.0)}
    return {"schema": "lbp-decomp.milestone-record.v1", "generated": "2026-11-20",
            "milestones": [row("game-code", game), row("psp-rebuild", rebuild, reached)]}


def published(**docs) -> dict[str, str]:
    """{path: text} of the four figure files; keyword arguments (figs, badge, record, report) replace one."""
    out = {FIGS: module_figures(), BADGE: badge(), REC: record(), OBJ: report()}
    for key, path in (("figs", FIGS), ("badge", BADGE), ("record", REC), ("report", OBJ)):
        if key in docs:
            out[path] = docs[key]
    return {k: json.dumps(v) for k, v in out.items()}


def entry(*figs: tuple[str, str, float, float | None], pr: int = 7, **over) -> dict:
    """One correction entry lowering `figs` ((file, figure, old, new), ...)."""
    e = {"pr": pr, "reason": "measurement corrected: the denominator left out bytes the definition counts",
         "approved_by": "the maintainer", "approved_on": "2000-01-02",
         "figures": [{"file": f, "figure": k, "old": old, "new": new} for f, k, old, new in figs]}
    e.update(over)
    return e


def corrections(*entries: dict) -> str:
    return json.dumps({"schema": SCHEMA, "corrections": list(entries)})


class FigureTests(unittest.TestCase):
    """Which values of each figure file are figures (lbppublic.figures)."""

    def test_the_figure_files_are_the_ones_the_build_writes(self) -> None:
        self.assertEqual(L.FIGURE_FILES, (R.FIGURES_REL, G.BADGE_REL, MS.RECORD_REL, R.REPORT_REL))

    def test_public_figures_count_the_scope_and_the_matched_code(self) -> None:
        base = ["code_bytes", "data_bytes", "functions", "public_scope_bytes", "public_scope_functions",
                "public_t1_bytes", "public_t1_functions", "public_t1_percent", "strict_scope_bytes", "t1_bytes",
                "t1_functions", "t1_percent"]
        self.assertEqual(sorted(L.figures(FIGS, module_figures())), [f"EBOOT.BIN.{k}" for k in base])

    def test_every_whole_module_figure_is_guarded(self) -> None:
        """The README headline and the report's totals (lbppublish.figures' whole-module keys): a drop in any one of
        them alone is refused."""
        for key in ("functions", "t1_bytes", "t1_functions", "t1_percent", "data_bytes"):
            figs = module_figures()
            lower = json.loads(json.dumps(figs))
            lower["EBOOT.BIN"][key] -= 1
            drops = L.guard(published(figs=figs), published(figs=lower))
            self.assertEqual(len(drops), 1, (key, drops))
            self.assertIn(f"EBOOT.BIN.{key}: ", drops[0])
        got = L.figures(FIGS, module_figures(t2=T2))
        self.assertEqual(sorted(k for k in got if ".t2." in k),
                         [f"EBOOT.BIN.t2.{k}" for k in sorted(T2) if k != "method"])
        self.assertEqual((got["EBOOT.BIN.t2.image_identical"], got["EBOOT.BIN.t2.public_t2_bytes"]), (1.0, 128.0))

    def test_badge_and_milestones(self) -> None:
        self.assertEqual(L.figures(BADGE, badge(1.5, 15.2)), {"strict_percent": 1.5, "t1_percent": 15.2})
        self.assertEqual(L.figures(BADGE, {"message": "?"}), {"strict_percent": None, "t1_percent": None})
        self.assertEqual(L.figures(REC, record(22.1, 50.0, "2000-01-01")),
                         {"game-code.progress": 22.1, "game-code.reached": 0.0, "game-code.not_regressed": 1.0,
                          "psp-rebuild.progress": 50.0, "psp-rebuild.reached": 1.0, "psp-rebuild.not_regressed": 0.0})

    def test_objdiff_report_measures_but_not_its_layout(self) -> None:
        got = L.figures(OBJ, report())
        self.assertNotIn("total_units", got)
        self.assertNotIn("category:EBOOT.BIN.total_units", got)
        self.assertEqual((got["total_code"], got["matched_code"], got["category:EBOOT.BIN.matched_code"]),
                         (464.0, 128.0, 128.0))          # the whole module, Sony code included
        self.assertEqual(got["src/eboot/a_00001000.c.matched_code"], 64.0)
        self.assertFalse([k for k in got if "/" in k and k.rsplit(".", 1)[1].startswith("total_")])


class GuardTests(unittest.TestCase):
    """Every figure of every figure file is compared with the published one."""

    def test_equal_or_higher_figures_pass(self) -> None:
        self.assertEqual(L.guard(published(), published()), [])
        more = [r if r[0] != 0x1040 else C_1040 for r in ROWS]
        self.assertEqual(L.guard(published(), published(figs=module_figures(more), report=report(more),
                                                         badge=badge(0.1, 20.0), record=record(30.0))), [])

    def test_a_drop_in_every_figure_file_is_refused(self) -> None:
        less = [r if r[0] != 0x1080 else (0x1080, 0x40, 0, None, None) for r in ROWS]
        cases = {
            FIGS: (dict(figs=module_figures(less)), "EBOOT.BIN.public_t1_bytes: 128 published, now 64"),
            BADGE: (dict(badge=badge(0.0, 15.1)), "t1_percent: 15.2 published, now 15.1"),
            REC: (dict(record=record(21.5)), "game-code.progress: 22.1 published, now 21.5"),
            OBJ: (dict(report=report(less)), "matched_code: 128 published, now 64"),
        }
        for name, (cand, want) in cases.items():
            with self.subTest(name):
                self.assertIn(f"{name} {want}", L.guard(published(), published(**cand)))

    def test_a_figure_that_becomes_null_or_disappears_is_refused(self) -> None:
        old = published(figs=module_figures(t2=T2), record=record(22.1, 50.0))
        problems = L.guard(old, published(record=record(22.1, None)))
        self.assertIn(f"{REC} psp-rebuild.progress: 50 published, now null", problems)
        self.assertIn(f"{FIGS} EBOOT.BIN.t2.public_t2_bytes: 128 published, now missing", problems)

    def test_a_figure_that_is_not_a_finite_number_refuses(self) -> None:
        # as hst-decomp's hstrelease: NaN compares lower than nothing and infinity is higher than everything, so a
        # figure that is not a finite number is refused wherever it is, never as a drop a correction could record
        for bad in (float("nan"), float("inf"), float("-inf")):
            with self.subTest(bad):
                figs = module_figures(public_t1_percent=bad)
                self.assertEqual(L.guard(published(), published(figs=figs)),
                                 [f"{FIGS} EBOOT.BIN.public_t1_percent: now {bad!r}, not a finite number (never a "
                                  "correction)"])
                # also a figure that was never published, one from a text value, and a file never published
                doc = report()
                doc["measures"]["new_measure"] = bad
                doc["units"][0]["measures"]["matched_code"] = str(bad)
                problems = L.guard(published(), published(report=doc))
                self.assertIn(f"{OBJ} new_measure: now {bad!r}, not a finite number (never a correction)", problems)
                self.assertIn(f"{OBJ} src/eboot/a_00001000.c.matched_code: now {bad!r}, not a finite number (never a "
                              "correction)", problems)
                self.assertEqual(L.guard(dict(published(), **{REC: None}), published(record=record(bad))),
                                 [f"{REC} game-code.progress: now {bad!r}, not a finite number (never a correction)"])

    def test_a_lost_reached_date_or_a_regression_is_refused(self) -> None:
        old = published(record=record(22.1, 100.0, "2000-01-01"))
        self.assertEqual(L.guard(old, published(record=record(22.1, 99.0, "2000-01-01"))),
                         [f"{REC} psp-rebuild.progress: 100 published, now 99",
                          f"{REC} psp-rebuild.not_regressed: 1 published, now 0"])
        self.assertIn(f"{REC} psp-rebuild.reached: 1 published, now 0",
                      L.guard(old, published(record=record(22.1, 100.0))))

    def test_a_smaller_scope_is_a_drop(self) -> None:
        figs = module_figures(public_scope_bytes=0x1B0, public_t1_percent=R.pct(0x80, 0x1B0))
        self.assertIn(f"{FIGS} EBOOT.BIN.public_scope_bytes: 448 published, now 432",
                      L.guard(published(), published(figs=figs)))
        # moving bytes between origin classes is attribution, not a figure
        moved = module_figures(code_bytes_by_region_class={"game": 0x1B0, "sony-sdk": 0x20})
        self.assertEqual(L.guard(published(), published(figs=moved)), [])

    def test_files_never_published_have_no_baseline_and_a_published_file_must_stay(self) -> None:
        cand = published(record=record(1.0))
        self.assertEqual(L.guard({FIGS: None, BADGE: None, REC: None, OBJ: None}, cand), [])
        del cand[BADGE]
        self.assertEqual(L.guard(published(), cand)[0], f"{BADGE}: published, now missing")

    def test_a_function_leaving_the_report_is_refused(self) -> None:
        gone = [r for r in ROWS if r[0] != 0x2000]
        problems = L.guard(published(), published(report=report(gone)))
        self.assertTrue(any("FUN_00002000" in p and "disappeared from the report" in p for p in problems), problems)
        less = [r if r[0] != 0x1080 else (0x1080, 0x40, 0, None, None) for r in ROWS]
        problems = L.guard(published(), published(report=report(less)))
        self.assertTrue(any("FUN_00001080" in p and "is not matched there" in p for p in problems), problems)

    def test_an_unlisted_unit_must_absorb_the_functions_and_their_bytes(self) -> None:
        # an unmatched function may leave the listed units only into the module's unlisted unit (auto-generated, no
        # functions listed: the code counted but not published), which must grow by at least its count and its bytes
        def absorbing(functions: int, code: int, before: tuple[int, int] | None = None) -> tuple[dict, dict]:
            old, new = report(), report([r for r in ROWS if r[0] != 0x2000])
            for doc in (old, new):      # the reports' own not-published unit is replaced by the one under test
                doc["units"] = [u for u in doc["units"] if u["name"] != "EBOOT.BIN/not-published"]
            unit = {"name": "EBOOT.BIN/not-published",
                    "measures": {"total_code": str(code), "total_functions": functions},
                    "metadata": {"module_name": "EBOOT.BIN", "auto_generated": True}}
            new["units"].append(unit)
            if before:
                old["units"].append(dict(unit, measures={"total_code": str(before[1]), "total_functions": before[0]}))
                unit["measures"] = {"total_code": str(before[1] + code), "total_functions": before[0] + functions}
            return old, new
        self.assertEqual(L.moved(OBJ, *absorbing(1, 0x100)), [])
        self.assertEqual(L.moved(OBJ, *absorbing(1, 0x100, before=(3, 0x40))), [])        # growth, not the total
        for name, (functions, code, before) in {"too few bytes": (1, 0xFF, None), "no function": (0, 0x100, None),
                                                "a total that was already there": (0, 0, (1, 0x100))}.items():
            with self.subTest(name):
                problems = L.moved(OBJ, *absorbing(functions, code, before))
                self.assertEqual(len(problems), 1, problems)
                self.assertIn("FUN_00002000 (256 B) disappeared from the report (the module's unlisted units grew by "
                              f"{functions} functions / {code} B, 1 functions / 256 B left the listed units)",
                              problems[0])

    def test_a_milestone_unit_category_or_key_listed_twice_is_refused(self) -> None:
        twice_ms = record(22.1)
        twice_ms["milestones"].append(dict(twice_ms["milestones"][0], progress=60.0))
        rep = report()
        twice_unit = dict(rep, units=rep["units"] + rep["units"][:1])
        twice_cat = dict(rep, categories=rep["categories"] * 2)
        cases = {"a milestone": (REC, json.dumps(twice_ms), "a milestone is listed twice (['game-code'])"),
                 "a unit": (OBJ, json.dumps(twice_unit), "a unit is listed twice (['src/eboot/a_00001000.c'])"),
                 "a category": (OBJ, json.dumps(twice_cat), "a category is listed twice (['EBOOT.BIN'])"),
                 "a module": (FIGS, json.dumps(module_figures()).replace('{"EBOOT.BIN": ', '{"EBOOT.BIN": {}, '
                                                                         '"EBOOT.BIN": ', 1),
                              "a key appears twice in one object (['EBOOT.BIN'])")}
        for name, (path, text, why) in cases.items():
            with self.subTest(name):
                self.assertEqual(L.guard(published(), dict(published(), **{path: text})), [f"{path}: {why}"])
                self.assertEqual(L.guard(dict(published(), **{path: text}), published()), [f"{path}: {why}"])

    def test_a_recovered_translation_unit_is_layout_not_a_drop(self) -> None:
        # a unit recovered later takes in a matched source's unit and an unmatched function's unit: both vanish, every
        # function is still listed, and the totals stay
        tus = [(0x1000, 0x1080, "tu-001@00001000")]
        self.assertEqual(L.guard(published(), published(report=report(ROWS, tus))), [])
        # but an unmatched function that shrinks on the way is not accounted for
        small = [r if r[0] != 0x1040 else (0x1040, 0x3C, 0, None, None) for r in ROWS] + [(0x107C, 4, 0, None, None)]
        problems = L.guard(published(), published(report=report(small, tus)))
        self.assertTrue(any("FUN_00001040 (64 B) moved to EBOOT.BIN/tu-001@00001000 but is not listed" in p
                            for p in problems), problems)


class CorrectionTests(unittest.TestCase):
    """A published figure goes down only through a recorded correction (data/figure-corrections.json): a new entry
    whose figures are exactly the figures that drop, with their published and corrected values."""

    GAME = (REC, "game-code.progress", 22.1, 21.5)

    def lowered(self, game: float = 21.5, rebuild: float | None = None, **extra) -> dict[str, str]:
        return dict(published(record=record(game, rebuild)), **extra)

    def test_an_unrecorded_drop_is_refused(self) -> None:
        for name, fixes in (("no record", None), ("an empty record", corrections())):
            with self.subTest(name):
                cand = self.lowered()
                if fixes is not None:
                    cand[FIX] = fixes
                self.assertEqual(L.guard(published(), cand), [f"{REC} game-code.progress: 22.1 published, now 21.5"])
        problems, unrecorded, applied = L.check_figures(published(), dict(self.lowered(), **{FIX: corrections()}))
        self.assertEqual(unrecorded, [{"file": REC, "figure": "game-code.progress", "old": 22.1, "new": 21.5}])
        self.assertEqual(applied, [])

    def test_a_recorded_drop_of_exactly_that_figure_is_accepted(self) -> None:
        fix = entry(self.GAME)
        self.assertEqual(L.guard(published(), self.lowered(**{FIX: corrections(fix)})), [])
        self.assertEqual(L.check_figures(published(), self.lowered(**{FIX: corrections(fix)})), ([], [], [fix]))

    def test_a_recorded_drop_plus_an_unrecorded_one_is_refused(self) -> None:
        old = published(record=record(22.1, 50.0))
        cand = dict(published(record=record(21.5, 40.0)), **{FIX: corrections(entry(self.GAME))})
        self.assertEqual(L.guard(old, cand), [f"{REC} psp-rebuild.progress: 50 published, now 40"])
        problems, unrecorded, applied = L.check_figures(old, cand)
        self.assertEqual([u["figure"] for u in unrecorded], ["psp-rebuild.progress"])
        self.assertEqual(applied, [])
        # a drop in another figure file is no different
        cand = dict(self.lowered(**{FIX: corrections(entry(self.GAME))}), **{BADGE: json.dumps(badge(0.0, 15.0))})
        self.assertEqual(L.guard(published(), cand), [f"{BADGE} t1_percent: 15.2 published, now 15"])

    def test_recorded_values_must_be_the_published_and_the_measured_ones(self) -> None:
        for name, fig in (("a stale published value", (REC, "game-code.progress", 23.0, 21.5)),
                          ("another corrected value", (REC, "game-code.progress", 22.1, 21.0)),
                          ("null for a figure that has a value", (REC, "game-code.progress", 22.1, None))):
            with self.subTest(name):
                problems = L.guard(published(), self.lowered(**{FIX: corrections(entry(fig))}))
                self.assertEqual(len(problems), 1, problems)
                self.assertIn("game-code.progress: 22.1 published, now 21.5; the correction of #7 records", problems[0])

    def test_recorded_values_must_match_within_1e_9(self) -> None:
        for name, fig, ok in (("new 1e-6 off", (REC, "game-code.progress", 22.1, 21.5 + 1e-6), False),
                              ("old 1e-6 off", (REC, "game-code.progress", 22.1 - 1e-6, 21.5), False),
                              ("new 1e-4 off", (REC, "game-code.progress", 22.1, 21.5 - 1e-4), False),
                              ("new 1e-12 off", (REC, "game-code.progress", 22.1, 21.5 + 1e-12), True)):
            with self.subTest(name):
                problems = L.guard(published(), self.lowered(**{FIX: corrections(entry(fig))}))
                self.assertEqual(problems == [], ok, problems)

    def test_a_recorded_figure_that_does_not_go_down_is_refused(self) -> None:
        extra = (BADGE, "t1_percent", 15.2, 15.0)
        for name, cand in (("a figure that stays", self.lowered()),
                           ("no drop at all", published()),
                           ("a figure that rises", dict(self.lowered(), **{BADGE: json.dumps(badge(0.0, 16.0))}))):
            with self.subTest(name):
                fixes = corrections(entry(self.GAME, extra))
                problems = L.guard(published(), dict(cand, **{FIX: fixes}))
                self.assertTrue(any("t1_percent going from 15.2 to 15.0, but that figure does not go down" in p
                                    for p in problems), problems)

    def test_a_published_correction_never_covers_a_later_drop(self) -> None:
        fix = entry(self.GAME)
        base = self.lowered(**{FIX: corrections(fix)})          # what the corrected publish left published
        again = dict(base, **{BADGE: json.dumps(badge(0.0, 15.0))})
        self.assertEqual(L.guard(base, again), [f"{BADGE} t1_percent: 15.2 published, now 15"])
        # the same figure dropping again from the same published value needs a new entry too
        self.assertEqual(L.guard(dict(published(), **{FIX: corrections(fix)}), self.lowered(**{FIX: corrections(fix)})),
                         [f"{REC} game-code.progress: 22.1 published, now 21.5"])
        # a new entry appended after the published one is honoured, and the published one is left alone
        later = entry((BADGE, "t1_percent", 15.2, 15.0), pr=8)
        self.assertEqual(L.check_figures(base, dict(again, **{FIX: corrections(fix, later)})), ([], [], [later]))

    def test_published_corrections_are_append_only(self) -> None:
        fix = entry(self.GAME)
        base = self.lowered(**{FIX: corrections(fix)})
        fig = fix["figures"][0]
        edits = {"pr": dict(fix, pr=8), "reason": dict(fix, reason="something else"),
                 "approved_by": dict(fix, approved_by="someone else"),
                 "approved_on": dict(fix, approved_on="2000-01-03"),
                 "figure file": dict(fix, figures=[dict(fig, file=BADGE)]),
                 "figure key": dict(fix, figures=[dict(fig, figure="psp-rebuild.progress")]),
                 "old value": dict(fix, figures=[dict(fig, old=22.2)]),
                 "new value": dict(fix, figures=[dict(fig, new=21.4)]),
                 "new value set to null": dict(fix, figures=[dict(fig, new=None)]),
                 "a figure added": dict(fix, figures=[fig, {"file": BADGE, "figure": "t1_percent", "old": 2.0,
                                                            "new": 1.0}])}
        for name, fixes in (("removed", corrections()), ("file deleted", None),
                            *((f"changed: {k}", corrections(v)) for k, v in edits.items()),
                            ("reordered", corrections(entry((REC, "x.progress", 2.0, 1.0), pr=8), fix))):
            with self.subTest(name):
                cand = dict(base)
                if fixes is None:
                    del cand[FIX]
                else:
                    cand[FIX] = fixes
                problems = L.guard(base, cand)
                self.assertTrue(any("a published correction was changed or removed" in p for p in problems), problems)

    def test_two_entries_naming_one_figure_are_refused(self) -> None:
        fixes = corrections(entry(self.GAME), entry(self.GAME, pr=8))
        problems = L.guard(published(), self.lowered(**{FIX: fixes}))
        self.assertTrue(any("named by the corrections of #7 and #8" in p for p in problems), problems)

    def test_a_figure_that_becomes_null_or_disappears_can_be_recorded(self) -> None:
        old = published(record=record(22.1, 50.0))
        cand = published(record=record(22.1, None))
        fix = entry((REC, "psp-rebuild.progress", 50.0, None))
        self.assertEqual(L.check_figures(old, dict(cand, **{FIX: corrections(fix)})), ([], [], [fix]))

    def test_an_expired_t2_is_never_a_correction(self) -> None:
        old = published(figs=module_figures(t2=T2))
        lost = [(FIGS, f"EBOOT.BIN.t2.{k}", float(v), None) for k, v in sorted(T2.items()) if k != "method"]
        gone = module_figures()
        del gone["EBOOT.BIN"]["t2"]
        for name, figs in (("not measured", module_figures()), ("no t2 at all", gone)):
            with self.subTest(name):
                cand = dict(published(figs=figs), **{FIX: corrections(entry(*lost))})
                problems, unrecorded, applied = L.check_figures(old, cand)
                self.assertEqual(len(problems), len(lost), problems)
                self.assertTrue(all("an expired build is rebuilt" in p for p in problems), problems)
                self.assertEqual((unrecorded, applied), ([], []))

    def test_an_expired_t3_is_never_a_correction_and_a_module_that_left_is_not_expired(self) -> None:
        now = {FIGS: json.dumps({"EBOOT.BIN": {"t2": T2, "t3": "not measured"}})}
        self.assertTrue(L.unmeasured(now, FIGS, "EBOOT.BIN.t3.bytes"))
        self.assertFalse(L.unmeasured(now, FIGS, "EBOOT.BIN.t2.image_bytes"))
        self.assertFalse(L.unmeasured(now, FIGS, "EBOOT.BIN.t1_bytes"))
        self.assertFalse(L.unmeasured(now, FIGS, "other.prx.t2.image_bytes"))
        self.assertFalse(L.unmeasured({**now, REC: "{}"}, REC, "EBOOT.BIN.t3.bytes"))

    def test_a_measured_t2_that_is_lower_can_still_be_recorded(self) -> None:
        key = next(k for k, v in sorted(T2.items()) if k != "method" and not isinstance(v, bool))
        lower = dict(T2, **{key: T2[key] - 1})
        fix = entry((FIGS, f"EBOOT.BIN.t2.{key}", float(T2[key]), float(T2[key] - 1)))
        cand = dict(published(figs=module_figures(t2=lower)), **{FIX: corrections(fix)})
        self.assertEqual(L.check_figures(published(figs=module_figures(t2=T2)), cand), ([], [], [fix]))

    def test_a_function_leaving_the_report_is_never_a_correction(self) -> None:
        less = [r if r[0] != 0x1080 else (0x1080, 0x40, 0, None, None) for r in ROWS]
        cand = published(report=report(less))
        _, unrecorded, _ = L.check_figures(published(), cand)
        fixes = corrections(entry(*[(u["file"], u["figure"], u["old"], u["new"]) for u in unrecorded]))
        problems = L.guard(published(), dict(cand, **{FIX: fixes}))
        self.assertEqual(len(problems), 1, problems)
        self.assertIn("FUN_00001080", problems[0])
        self.assertIn("not matched", problems[0])

    def test_a_matched_function_leaving_the_report_can_be_recorded(self) -> None:
        # the maintainer's choice for private PR 7 (SGX copies reclassed as Sony code leave the public scope): a
        # matched function that leaves the report is a drop like the figures it lowers, named by its unit, name and
        # address, with its matched bytes published and no value now
        cand = published(report=report([r for r in ROWS if r[0] != 0x1080]))
        key = "src/eboot/b_00001080.c.function.FUN_00001080@4224"
        problems, unrecorded, _ = L.check_figures(published(), cand)
        self.assertIn(f"{OBJ} {key}: 64 published, now missing (the function disappeared from the report; it was "
                      "matched)", problems)
        self.assertIn({"file": OBJ, "figure": key, "old": 64.0, "new": None}, unrecorded)
        every = [(u["file"], u["figure"], u["old"], u["new"]) for u in unrecorded]
        fix = entry(*every)
        self.assertEqual(L.check_figures(published(), dict(cand, **{FIX: corrections(fix)})), ([], [], [fix]))
        # the function's own entry is needed, with its published size and no value now
        without = entry(*[f for f in every if f[1] != key])
        self.assertEqual(L.guard(published(), dict(cand, **{FIX: corrections(without)})),
                         [f"{OBJ} {key}: 64 published, now missing (the function disappeared from the report; it was "
                          "matched)"])
        for name, wrong in (("another size", (OBJ, key, 65.0, None)), ("a value now", (OBJ, key, 64.0, 32.0))):
            with self.subTest(name):
                fixes = corrections(entry(*[f for f in every if f[1] != key], wrong))
                problems = L.guard(published(), dict(cand, **{FIX: fixes}))
                self.assertEqual(len(problems), 1, problems)
                self.assertTrue(problems[0].startswith(f"{OBJ} {key}: 64 published, now missing"), problems)
        # an unmatched function that leaves the listed units is still accounted for only by the unlisted unit
        cand = published(report=report([r for r in ROWS if r[0] != 0x1040]))
        _, unrecorded, _ = L.check_figures(published(), cand)
        fixes = corrections(entry(*[(u["file"], u["figure"], u["old"], u["new"]) for u in unrecorded]))
        problems = L.guard(published(), dict(cand, **{FIX: fixes}))
        self.assertEqual([p for p in problems if "FUN_00001040" in p and "disappeared from the report" in p],
                         problems)
        self.assertEqual(len(problems), 1, problems)

    def test_an_unmatched_function_matched_privately_as_sony_code_can_be_recorded(self) -> None:
        # issue 5: an unmatched game-region function of the public scope is matched privately by a source held back as
        # Sony code (class sony-sdk). It leaves the public scope but stays in the module, so the report's not-published
        # unit takes it in (one function, its bytes) and moved() accepts it; the whole module's figures and the
        # report's totals stay, and only the smaller scope is a drop, which a recorded correction covers
        rows = [r for r in ROWS if r[0] != 0x2000]
        figs = module_figures(rows, functions=len(ROWS) + 1)        # the module's function count does not change
        cand = published(figs=figs, report=R.build_report(figs, {"EBOOT.BIN": rows}))
        old_np, new_np = ({u["name"]: u for u in json.loads(doc[OBJ])["units"]}["EBOOT.BIN/not-published"]["measures"]
                          for doc in (published(), cand))
        self.assertEqual((new_np["total_functions"] - old_np["total_functions"],
                          int(new_np["total_code"]) - int(old_np["total_code"])), (1, 0x100))
        self.assertEqual(L.moved(OBJ, report(), json.loads(cand[OBJ])), [])
        problems, unrecorded, _ = L.check_figures(published(), cand)
        self.assertEqual(problems, [f"{FIGS} EBOOT.BIN.public_scope_bytes: 448 published, now 192",
                                    f"{FIGS} EBOOT.BIN.public_scope_functions: 4 published, now 3"])
        fix = entry(*[(u["file"], u["figure"], u["old"], u["new"]) for u in unrecorded])
        self.assertEqual(L.check_figures(published(), dict(cand, **{FIX: corrections(fix)})), ([], [], [fix]))

    def test_a_vanished_figure_file_is_never_a_correction(self) -> None:
        cand = published()
        del cand[BADGE]
        fixes = corrections(entry((BADGE, "t1_percent", 15.2, None), (BADGE, "strict_percent", 0.0001, None)))
        self.assertIn(f"{BADGE}: published, now missing", L.guard(published(badge=badge(0.0001, 15.2)),
                                                                  dict(cand, **{FIX: fixes})))

    def test_malformed_entries_are_refused(self) -> None:
        good = entry(self.GAME)
        fig = good["figures"][0]
        cases = {
            "no approval": {k: v for k, v in good.items() if k != "approved_by"},
            "an empty reason": dict(good, reason="  "),
            "an empty approver": dict(good, approved_by=""),
            "an undated approval": dict(good, approved_on="soon"),
            "an impossible date": dict(good, approved_on="2000-02-30"),
            "no pull request": dict(good, pr=None),
            "a pull request that is a flag": dict(good, pr=True),
            "a misspelt key": dict({k: v for k, v in good.items() if k != "approved_by"}, aproved_by="x"),
            "an extra key": dict(good, bypass=True),
            "no figures": dict(good, figures=[]),
            "a figure that does not go down": dict(good, figures=[dict(fig, new=22.1)]),
            "a figure that goes up": dict(good, figures=[dict(fig, new=30.0)]),
            "a file that is not a figure file": dict(good, figures=[dict(fig, file="README.md")]),
            "a figure without a value": dict(good, figures=[dict(fig, old=None)]),
            "a value that is text": dict(good, figures=[dict(fig, new="21.5")]),
            "a figure listed twice": dict(good, figures=[fig, fig]),
            "a compact date": dict(good, approved_on="20000102"),
            "a date with a time": dict(good, approved_on="2000-01-02T00:00"),
            "an approval after today": dict(good, approved_on="2999-12-31"),
            "an extra key in a figure": dict(good, figures=[dict(fig, bypass=True)]),
            "a figure without a key": dict(good, figures=[{k: v for k, v in fig.items() if k != "new"}]),
            "pull request 0": dict(good, pr=0),
            "a negative pull request": dict(good, pr=-1),
            "a pull request that is text": dict(good, pr="92"),
            "an old value that is a flag": dict(good, figures=[dict(fig, old=True, new=None)]),
            "a new value that is a flag": dict(good, figures=[dict(fig, old=1.0, new=False)]),
            "a NaN value": dict(good, figures=[dict(fig, new=float("nan"))]),
            "an infinite old value": dict(good, figures=[dict(fig, old=float("inf"), new=None)]),
            "markup in the reason": dict(good, reason="fixed <!-- hidden -->"),
            "a line break in the reason": dict(good, reason="fixed\n\nthe denominator"),
            "markup in the approver": dict(good, approved_by="<b>me</b>"),
        }
        for name, bad in cases.items():
            with self.subTest(name):
                with self.assertRaises(ValueError):
                    L.parse_corrections(corrections(bad))
                problems = L.guard(published(), self.lowered(**{FIX: corrections(bad)}))
                self.assertTrue(problems[0].startswith(f"{FIX}: correction 1"), problems)
                self.assertIn(f"{REC} game-code.progress: 22.1 published, now 21.5", problems)
        for name, doc in (("no schema", json.dumps({"corrections": []})),
                          ("another schema", json.dumps({"schema": "x", "corrections": []})),
                          ("no list", json.dumps({"schema": SCHEMA, "corrections": {}})),
                          ("not JSON", "{")):
            with self.subTest(name), self.assertRaises(ValueError):
                L.parse_corrections(doc)
        self.assertEqual(L.parse_corrections(None), [])
        self.assertEqual(L.parse_corrections(corrections(good)), [good])

    def test_an_approval_date_is_on_or_before_the_publish(self) -> None:
        import datetime
        day = datetime.date(2026, 11, 30)
        self.assertEqual(L.parse_corrections(corrections(entry(self.GAME, approved_on="2026-11-30")), day)[0]["pr"], 7)
        with self.assertRaises(ValueError):
            L.parse_corrections(corrections(entry(self.GAME, approved_on="2026-12-01")), day)

    def test_a_key_given_twice_is_refused(self) -> None:
        # JSON keeps the last of two equal keys, so a reader of the file could see another value than the guard
        text = corrections(entry(self.GAME))
        for twice in (text.replace('"approved_by": ', '"approved_by": "", "approved_by": ', 1),
                      text.replace('"old": ', '"old": 99.0, "old": ', 1),
                      text.replace('"corrections": ', '"corrections": [], "corrections": ', 1)):
            with self.subTest(twice[:60]), self.assertRaises(ValueError):
                L.parse_corrections(twice)

    def test_a_malformed_published_record_refuses(self) -> None:
        for name, bad in (("a malformed entry", corrections(entry(self.GAME, approved_on="soon"))),
                          ("another schema", json.dumps({"schema": "x", "corrections": []}))):
            with self.subTest(name):
                problems = L.guard(dict(published(), **{FIX: bad}), dict(published(), **{FIX: corrections()}))
                self.assertEqual(len(problems), 1, problems)
                self.assertTrue(problems[0].startswith(f"{FIX}: "), problems)

    def test_the_committed_record_is_valid(self) -> None:
        self.assertEqual((L.CORRECTIONS, L.CORRECTIONS_SCHEMA), (FIX, SCHEMA))
        L.parse_corrections((L.ROOT / FIX).read_text(encoding="utf-8"))


def git(cwd: Path, *args: str) -> str:
    return subprocess.run(["git", *args], cwd=cwd, check=True, capture_output=True, text=True).stdout


def write(root: Path, files: dict[str, str]) -> None:
    for rel, text in files.items():
        (root / rel).parent.mkdir(parents=True, exist_ok=True)
        (root / rel).write_text(text, encoding="utf-8")


def page(note: str) -> str:
    """A docs/COMPLETION.md whose corrections block says `note`."""
    return f"# What 100% means\n\n## Corrections\n\n<!-- lbpprogress:begin corrections -->\n\n{note}\n\n" \
           "<!-- lbpprogress:end -->\n"


def noted(files: dict[str, str]) -> dict[str, str]:
    """`files` with the docs/COMPLETION.md that lists their record, as the build writes it (an empty list for a
    malformed record, which the build would refuse)."""
    try:
        fixes = L.parse_corrections(files.get(FIX))
    except ValueError:
        fixes = []
    return dict(files, **{G.COMPLETION_REL: page(G.render_corrections(fixes))})


def configure(repo: Path) -> None:
    for key, value in (("user.name", "Test"), ("user.email", "test@example.invalid"), ("commit.gpgsign", "false")):
        git(repo, "config", key, value)


class PublishStepTests(unittest.TestCase):
    """`sync` and its dry run `guard` read the published figures and corrections from the public repository's HEAD and
    from its published branch (origin/main, fetched first; here a bare repository on disk) and the candidate ones from
    the built tree, and refuse before anything is mirrored."""

    def setUp(self) -> None:
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        base = Path(self.tmp.name)
        self.public, self.tree, self.remote = base / "public", base / "tree", base / "remote.git"
        self.public.mkdir()
        git(base, "init", "-q", "--bare", "-b", "main", str(self.remote))
        git(self.public, "init", "-q", "-b", "main")
        configure(self.public)
        git(self.public, "remote", "add", "origin", str(self.remote))
        write(self.public, dict(published(), **{"ORIGINS.json": "{}\n"}))
        git(self.public, "add", "-A")
        git(self.public, "commit", "-q", "-m", "published")
        git(self.public, "push", "-q", "origin", "HEAD:main")
        self.head = git(self.public, "rev-parse", "HEAD")
        for name, stand_in in (("PUBLIC_URL", str(self.remote)),        # the bare repository plays the public one
                               ("audit", lambda tree: True)):           # these files are figures only, not a tree
            patch = mock.patch.object(L, name, stand_in)
            patch.start()
            self.addCleanup(patch.stop)

    def step(self, files: dict[str, str]) -> tuple[str | None, str]:
        """Step `never_lower` on a fresh tree of `files` (with the note its record needs unless `files` has a
        docs/COMPLETION.md)."""
        self.trees = getattr(self, "trees", 0) + 1
        tree = self.tree.parent / f"tree-{self.trees}"
        write(tree, files if G.COMPLETION_REL in files else noted(files))
        out = io.StringIO()
        with contextlib.redirect_stdout(out):
            try:
                L.never_lower(self.public, tree)
            except L.Refused as e:
                return str(e), out.getvalue()
        return None, out.getvalue()

    def commit(self, files: dict[str, str]) -> None:
        """A local commit of `files` in the public repository, not pushed."""
        write(self.public, files)
        git(self.public, "add", "-A")
        git(self.public, "commit", "-q", "-m", "published again")

    def publish(self, files: dict[str, str]) -> None:
        self.commit(files)
        git(self.public, "push", "-q", "origin", "HEAD:main")

    def test_an_unrecorded_drop_refuses_and_names_the_entry_it_would_need(self) -> None:
        refused, _ = self.step(dict(published(), **{REC: json.dumps(record(21.5))}))
        self.assertIsNotNone(refused)
        self.assertIn(f"{REC} game-code.progress: 22.1 published, now 21.5", refused)
        need = json.loads(refused[refused.index("["):])
        self.assertEqual(need, [{"file": REC, "figure": "game-code.progress", "old": 22.1, "new": 21.5}])

    def test_a_correction_in_the_candidate_publishes_the_drop(self) -> None:
        fix = entry(CorrectionTests.GAME)
        corrected = dict(published(), **{REC: json.dumps(record(21.5)), FIX: corrections(fix)})
        refused, out = self.step(corrected)
        self.assertIsNone(refused)
        self.assertIn("recorded correction of #7 (approved 2000-01-02 by the maintainer): "
                      f"{REC} game-code.progress 22.1 to 21.5", out)
        # once published, the entry is part of the baseline and covers nothing more
        self.publish(corrected)
        refused, _ = self.step(dict(corrected, **{REC: json.dumps(record(21.0))}))
        self.assertIn(f"{REC} game-code.progress: 21.5 published, now 21", refused or "")
        refused, _ = self.step(corrected)
        self.assertIsNone(refused)

    def assertRefusedWithoutEntry(self, refused: str | None, why: str) -> None:
        self.assertIsNotNone(refused)
        self.assertIn(why, refused)
        self.assertNotIn("exactly these figures", refused)       # no figure drop is unrecorded

    def test_every_problem_refuses_not_only_an_unrecorded_drop(self) -> None:
        lowered = dict(published(), **{REC: json.dumps(record(21.5))})
        shifted = [r if r[0] != 0x1040 else (0x1040, 0x3C, 0, None, None) for r in ROWS]
        shifted = [r if r[0] != 0x2000 else (0x2000, 0x104, 0, None, None) for r in shifted]
        no_badge = published()
        del no_badge[BADGE]
        cases = {
            "wrong recorded values": (
                dict(lowered, **{FIX: corrections(entry((REC, "game-code.progress", 22.1, 21.0)))}),
                "the correction of #7 records 22.1 to 21.0, not 22.1 to 21.5"),
            "a recorded figure that does not drop": (
                dict(published(), **{FIX: corrections(entry(CorrectionTests.GAME))}),
                "but that figure does not go down"),
            "a function that leaves its unit with no figure drop": (
                dict(published(), **{OBJ: json.dumps(report(shifted, [(0x1000, 0x1080, "tu-001@00001000")]))}),
                "FUN_00001040 (64 B) moved to EBOOT.BIN/tu-001@00001000 but is not listed there"),
            "a removed figure file": (no_badge, f"{BADGE}: published, now missing"),
            "a malformed record": (dict(published(), **{FIX: corrections(entry(CorrectionTests.GAME, pr=0))}),
                                   f"{FIX}: correction 1"),
        }
        for name, (files, why) in cases.items():
            with self.subTest(name):
                self.assertRefusedWithoutEntry(self.step(files)[0], why)

    def test_an_edited_published_correction_refuses(self) -> None:
        fix = entry(CorrectionTests.GAME)
        corrected = dict(published(), **{REC: json.dumps(record(21.5)), FIX: corrections(fix)})
        self.publish(corrected)
        refused, _ = self.step(dict(corrected, **{FIX: corrections(dict(fix, approved_by="someone else"))}))
        self.assertRefusedWithoutEntry(refused, "a published correction was changed or removed")

    def test_a_figure_lowered_in_an_unpushed_local_commit_is_not_the_baseline(self) -> None:
        # issue 3: the local HEAD holds a lower figure that readers never saw; the published branch still says 22.1
        lowered = dict(published(), **{REC: json.dumps(record(21.5))})
        self.commit(lowered)
        refused, _ = self.step(lowered)
        self.assertIsNotNone(refused)
        self.assertIn(f"against origin/main: {REC} game-code.progress: 22.1 published, now 21.5", refused)
        need = json.loads(refused[refused.index("["):])
        self.assertEqual(need, [{"file": REC, "figure": "game-code.progress", "old": 22.1, "new": 21.5}])

    def push_elsewhere(self, files: dict[str, str]) -> None:
        """The published branch moves on from another checkout; this one is not updated."""
        other = self.remote.parent / f"other-{getattr(self, 'trees', 0)}-{len(files)}"
        git(self.remote.parent, "clone", "-q", str(self.remote), str(other))
        configure(other)
        write(other, files)
        git(other, "commit", "-q", "-am", "published elsewhere")
        git(other, "push", "-q", "origin", "HEAD:main")

    def test_a_checkout_behind_or_diverged_from_the_published_branch_refuses(self) -> None:
        # behind: publishing from it would need a merge the guard never sees, so it is fast-forwarded first
        self.push_elsewhere({REC: json.dumps(record(30.0))})
        for files in (dict(published(), **{REC: json.dumps(record(25.0))}),
                      dict(published(), **{REC: json.dumps(record(30.0))})):
            refused, _ = self.step(files)
            self.assertIn("the public checkout is behind or diverged from origin/main", refused or "")
        self.assertEqual(git(self.public, "rev-parse", "HEAD"), self.head)      # fetched, not merged
        git(self.public, "merge", "-q", "--ff-only", "origin/main")
        refused, _ = self.step(dict(published(), **{REC: json.dumps(record(25.0))}))
        self.assertIn(f"{REC} game-code.progress: 30 published, now 25", refused or "")
        self.assertIsNone(self.step(dict(published(), **{REC: json.dumps(record(30.0))}))[0])
        # diverged: a local commit and another published one
        self.commit({BADGE: json.dumps(badge(0.0, 16.0))})
        self.push_elsewhere({REC: json.dumps(record(31.0))})
        both = {REC: json.dumps(record(31.0)), BADGE: json.dumps(badge(0.0, 16.0))}
        refused, _ = self.step(dict(published(), **both))
        self.assertIn("the public checkout is behind or diverged from origin/main", refused or "")

    def test_origin_must_fetch_and_push_the_public_repository(self) -> None:
        # a stale mirror as the fetch URL and the real repository as the push URL: the guard would read the mirror
        mirror = self.remote.parent / "mirror.git"
        git(self.remote.parent, "clone", "-q", "--bare", str(self.remote), str(mirror))
        git(self.public, "remote", "set-url", "origin", str(mirror))
        git(self.public, "remote", "set-url", "--push", "origin", str(self.remote))
        refused, _ = self.step(published())
        self.assertIn("but pushes to", refused or "")
        # the same URL both ways, but not the public repository
        git(self.public, "remote", "set-url", "--push", "origin", str(mirror))
        refused, _ = self.step(published())
        self.assertIn(f"not the public repository {self.remote}", refused or "")
        # the public repository both ways passes, and the success line names it
        git(self.public, "remote", "set-url", "origin", str(self.remote))
        git(self.public, "remote", "set-url", "--push", "origin", str(self.remote))
        self.assertIsNone(self.step(published())[0])
        # a push goes to every push URL, so a second one must be the public repository too
        git(self.public, "remote", "set-url", "--add", "--push", "origin", str(mirror))
        refused, _ = self.step(published())
        self.assertIn(f"but pushes to {mirror}", refused or "")
        git(self.public, "config", "--unset-all", "remote.origin.pushurl")
        refused, out = self.step(published())
        self.assertIsNone(refused)
        self.assertIn(f"of {self.remote})", out)

    def test_spellings_of_one_repository_compare_equal(self) -> None:
        https = "https://github.com/Jstar269/LBP-PSP-Decomp"
        same = {L.same_repository(u) for u in (https,
                                               "https://github.com/jstar269/lbp-psp-decomp.git",
                                               "https://github.com/Jstar269/LBP-PSP-Decomp/",
                                               https.replace("https://github.com/", "git@github.com:") + ".git",
                                               "ssh://git@github.com/Jstar269/LBP-PSP-Decomp")}
        self.assertEqual(len(same), 1)
        one = same.pop()
        self.assertNotEqual(L.same_repository("https://github.com/Jstar269/LBP-PSP-Decomp-Fork"), one)
        self.assertNotEqual(L.same_repository("http://github.com/Jstar269/LBP-PSP-Decomp"), one)

    def test_the_limit_ends_a_hung_transport_and_what_it_started(self) -> None:
        # git's transport is a child that inherits stderr: with a pipe, the limit would last as long as the child
        note = self.remote.parent / "child.txt"
        child = "import time; time.sleep(60)"
        parent = (f"import subprocess, sys, time; p = subprocess.Popen([sys.executable, '-c', {child!r}]); "
                  f"open({str(note)!r}, 'w').write(str(p.pid)); time.sleep(60)")
        start = time.monotonic()
        with self.assertRaises(subprocess.TimeoutExpired):
            L.run_bounded([sys.executable, "-c", parent], self.public, 4)
        self.assertLess(time.monotonic() - start, 30)
        self.assertGone(note)

    def assertGone(self, note: Path) -> None:
        pid = int(note.read_text())
        for _ in range(50):
            if not alive(pid):
                break
            time.sleep(0.2)
        self.assertFalse(alive(pid))

    def test_an_interrupted_command_does_not_run_on(self) -> None:
        note = self.remote.parent / "self.txt"
        code = f"import os, time; open({str(note)!r}, 'w').write(str(os.getpid())); time.sleep(60)"
        wait = subprocess.Popen.wait

        def interrupted(p, timeout=None):
            if timeout != 50:
                return wait(p, timeout)
            while not (note.is_file() and note.read_text()):
                time.sleep(0.05)
            raise KeyboardInterrupt
        with mock.patch.object(subprocess.Popen, "wait", interrupted), self.assertRaises(KeyboardInterrupt):
            L.run_bounded([sys.executable, "-c", code], self.public, 50)
        self.assertGone(note)

    def test_a_bounded_command_never_asks_for_a_password(self) -> None:
        code = "import os, sys; sys.stderr.write(os.environ['GIT_TERMINAL_PROMPT'] + os.environ['GIT_NO_REPLACE_OBJECTS'])"
        self.assertEqual(L.run_bounded([sys.executable, "-c", code], self.public, 60), (0, "01"))

    def test_a_bounded_command_gives_its_status_and_its_error_text(self) -> None:
        code = "import sys; sys.stderr.write('why\\n'); sys.exit(3)"
        self.assertEqual(L.run_bounded([sys.executable, "-c", code], self.public, 60), (3, "why"))

    def push(self) -> tuple[str | None, str]:
        """`push` as the command line runs it: (the refusal or None, what it printed)."""
        out = io.StringIO()
        with contextlib.redirect_stdout(out), contextlib.redirect_stderr(out):
            try:
                L.push(self.public)
            except SystemExit as e:
                return str(e.code), out.getvalue()
        return None, out.getvalue()

    def main(self) -> str:
        return git(self.remote, "rev-parse", "main")

    def test_push_publishes_the_checked_commit(self) -> None:
        self.commit(noted(dict(published(), **{REC: json.dumps(record(30.0))})))
        refused, out = self.push()
        self.assertIsNone(refused)
        self.assertEqual(self.main(), git(self.public, "rev-parse", "HEAD"))
        self.assertIn("(1 commit(s)) to origin/main", out)
        self.assertIn("nothing to push", self.push()[1])

    def test_push_refuses_a_commit_that_lowers_a_published_figure(self) -> None:
        self.commit(noted(dict(published(), **{REC: json.dumps(record(21.5))})))
        refused, _ = self.push()
        self.assertIn(f"{REC} game-code.progress: 22.1 published, now 21.5", refused or "")
        self.assertEqual(self.main(), self.head)
        # recorded, it goes out
        self.commit(noted(dict(published(), **{REC: json.dumps(record(21.5)),
                                               FIX: corrections(entry(CorrectionTests.GAME))})))
        self.assertIsNone(self.push()[0])

    def test_push_refuses_a_private_file_in_any_commit_it_would_publish(self) -> None:
        self.commit(noted(dict(published(), **{"docs/HANDOFF.md": "x\n"})))
        git(self.public, "rm", "-q", "docs/HANDOFF.md")
        git(self.public, "commit", "-q", "-m", "removed again")
        refused, _ = self.push()
        self.assertIn("holds what must not be published", refused or "")
        self.assertEqual(self.main(), self.head)

    def test_a_publish_from_elsewhere_after_the_sync_is_never_merged(self) -> None:
        # issue 16: the sync was checked, then another checkout published a higher figure
        self.commit(noted(dict(published(), **{REC: json.dumps(record(25.0))})))
        self.push_elsewhere({REC: json.dumps(record(30.0))})
        theirs = self.main()
        refused, _ = self.push()
        self.assertIn("run `sync` again; never merge or rebase", refused or "")
        # merged with the lower figure taken from this side, as a conflict resolution might
        git(self.public, "merge", "-q", "-X", "ours", "origin/main", "-m", "merge")
        self.assertIn('"progress": 25.0', (self.public / REC).read_text(encoding="utf-8"))
        self.assertIn("is a merge commit", self.push()[0] or "")
        # rebased, the lower figure is found
        git(self.public, "reset", "-q", "--hard", "origin/main")
        self.commit({REC: json.dumps(record(25.0))})
        self.assertIn(f"{REC} game-code.progress: 30 published, now 25", self.push()[0] or "")
        self.assertEqual(self.main(), theirs)

    def test_a_publish_between_the_check_and_the_push_is_refused_by_the_server(self) -> None:
        self.commit(noted(dict(published(), **{REC: json.dumps(record(25.0))})))
        with self.after_the_checks(lambda: self.push_elsewhere({REC: json.dumps(record(30.0))})):
            refused, _ = self.push()
        self.assertIn("the push did not go through", refused or "")
        self.assertIn("never merge or rebase", refused or "")
        self.assertIn('"progress": 30.0', git(self.remote, "show", f"main:{REC}"))

    def after_the_checks(self, act):
        """`act` runs once push has checked everything, just before it pushes."""
        checked = L.refuse_drops

        def then(*args):
            applied = checked(*args)
            act()
            return applied
        return mock.patch.object(L, "refuse_drops", then)

    def test_push_sends_the_commit_it_checked_and_nothing_else(self) -> None:
        self.commit(noted(dict(published(), **{REC: json.dumps(record(25.0))})))
        good = git(self.public, "rev-parse", "HEAD")
        git(self.public, "config", "push.followTags", "true")
        git(self.public, "tag", "-a", "v1", "-m", "x")
        with self.after_the_checks(lambda: self.commit({REC: json.dumps(record(1.0))})):
            self.assertIsNone(self.push()[0])
        self.assertEqual(self.main(), good)                             # not the commit made meanwhile
        self.assertEqual(git(self.remote, "tag"), "")

    def test_push_only_from_main(self) -> None:
        git(self.public, "switch", "-q", "-c", "topic")
        self.commit(noted(dict(published(), **{REC: json.dumps(record(25.0))})))
        self.assertIn("is on topic, not on main", self.push()[0] or "")
        git(self.public, "switch", "-q", "--detach")
        self.assertIn("is on no branch, not on main", self.push()[0] or "")
        self.assertEqual(self.main(), self.head)

    def test_a_push_that_ends_badly_says_what_really_happened(self) -> None:
        run = L.run_bounded

        def ends(arrives: bool, how):
            def fake(args, cwd, seconds):
                if args[1] != "push":
                    return run(args, cwd, seconds)
                if arrives:
                    self.assertEqual(run(args, cwd, seconds)[0], 0)
                if how == "late":
                    raise subprocess.TimeoutExpired(args, seconds)
                return how, "connection lost"
            return mock.patch.object(L, "run_bounded", fake)
        for n, how in enumerate((128, "late")):
            self.commit(noted(dict(published(), **{REC: json.dumps(record(25.0 + n))})))
            before = self.main()
            with self.subTest(how=how), ends(False, how):
                self.assertIn("the push did not go through", self.push()[0] or "")
                self.assertEqual(self.main(), before)
            with self.subTest(how=how, arrives=True), ends(True, how):
                refused, out = self.push()
                self.assertIsNone(refused)
                self.assertIn("the commit arrived", out)
        self.commit(noted(dict(published(), **{REC: json.dumps(record(27.0))})))
        with ends(False, 128), self.after_the_checks(lambda: self.remote.rename(self.remote.with_name("gone.git"))):
            self.assertIn("it may or may not have arrived", self.push()[0] or "")

    def test_push_audits_the_contents_of_every_commit(self) -> None:
        hide = mock.patch.object(MS, "private_inputs", return_value=TP.NO_INPUTS)
        hide.start()
        self.addCleanup(hide.stop)

        def audit(tree: Path) -> bool:                                  # in this process, without this machine's inputs
            with contextlib.redirect_stdout(io.StringIO()):
                return P.audit(tree) == 0
        git(self.public, "rm", "-q", "-r", ".")
        TP.make_tree(self.public)
        git(self.public, "add", "-A")
        git(self.public, "commit", "-q", "-m", "a complete tree")
        git(self.public, "push", "-q", "origin", "HEAD:main")
        with mock.patch.object(L, "audit", audit):
            self.commit({"docs/x.md": "a page\n"})
            self.assertIsNone(self.push()[0])
            good = self.main()
            self.commit({"docs/x.md": "see " + "\\".join(("C:", "nk", "private", "x")) + "\n"})      # in parts: this file is audited too
            self.commit({"docs/x.md": "a page again\n"})
            self.assertIn("holds what must not be published", self.push()[0] or "")
            self.assertEqual(self.main(), good)

    def test_a_source_whose_name_is_not_ascii_or_without_its_list_is_refused(self) -> None:
        self.commit({"src/eboot/f\u00fc.c": "x\n"})
        self.assertIn("holds what must not be published", self.push()[0] or "")
        git(self.public, "reset", "-q", "--hard", "origin/main")
        write(self.public, {"src/eboot/a.c": "x\n"})
        git(self.public, "rm", "-q", "ORIGINS.json")
        git(self.public, "add", "-A")
        git(self.public, "commit", "-q", "-m", "no list")
        self.assertIn("holds what must not be published", self.push()[0] or "")

    def test_a_figure_lowered_both_locally_and_by_the_candidate_is_advised_once(self) -> None:
        # HEAD (unpushed) 21.8, published 22.1, candidate 21.5: one entry, against what readers saw, and a reset first
        self.commit({REC: json.dumps(record(21.8))})
        refused, _ = self.step(dict(published(), **{REC: json.dumps(record(21.5))}))
        need = json.loads((refused or "[]")[(refused or "[").index("["):])
        self.assertEqual(need, [{"file": REC, "figure": "game-code.progress", "old": 22.1, "new": 21.5}])
        self.assertIn(f"{REC} game-code.progress: the public checkout's HEAD holds 21.8, not the published 22.1: reset "
                      "it to origin/main", refused or "")
        git(self.public, "reset", "-q", "--hard", "origin/main")
        fixed = dict(published(), **{REC: json.dumps(record(21.5)), FIX: corrections(entry(*[(n["file"], n["figure"],
                                                                                               n["old"], n["new"])
                                                                                             for n in need]))})
        self.assertIsNone(self.step(fixed)[0])

    def test_an_unpushed_correction_is_new_against_the_published_branch(self) -> None:
        corrected = dict(published(), **{REC: json.dumps(record(21.5)), FIX: corrections(entry(CorrectionTests.GAME))})
        self.commit(corrected)
        refused, out = self.step(corrected)
        self.assertIsNone(refused)
        self.assertIn(f"recorded correction of #7 (approved 2000-01-02 by the maintainer): {REC} game-code.progress "
                      "22.1 to 21.5", out)
        refused, _ = self.step(dict(corrected, **{REC: json.dumps(record(21.0))}))
        self.assertIn(f"{REC} game-code.progress: 21.5 published, now 21", refused or "")
        self.assertIn("against origin/main: ", refused or "")

    def test_a_published_branch_that_cannot_be_fetched_refuses(self) -> None:
        for name, url in (("no repository", self.remote.parent / "no-such-remote.git"),
                          ("an empty repository", self.remote.parent / "empty.git")):
            with self.subTest(name):
                if name == "an empty repository":
                    git(self.remote.parent, "init", "-q", "--bare", "-b", "main", str(url))
                git(self.public, "remote", "set-url", "origin", str(url))
                with mock.patch.object(L, "PUBLIC_URL", str(url)):
                    refused, _ = self.step(published())
                self.assertIn("the published branch could not be fetched", refused or "")
        git(self.public, "remote", "remove", "origin")
        self.assertIn("has no remote origin", self.step(published())[0] or "")

    def test_the_lower_figure_is_published_only_with_its_note(self) -> None:
        corrected = dict(published(), **{REC: json.dumps(record(21.5)), FIX: corrections(entry(CorrectionTests.GAME))})
        for name, note in (("the empty list", "No correction has been recorded."), ("no block", None)):
            with self.subTest(name):
                files = dict(corrected, **{G.COMPLETION_REL: page(note) if note else "# What 100% means\n"})
                self.assertRefusedWithoutEntry(self.step(files)[0], "does not list the corrections")
        self.assertIsNone(self.step(corrected)[0])
        # and a tree without corrections must say so
        files = dict(published(), **{G.COMPLETION_REL: page("- [#7](x), approved by y on 2000-01-02: z.")})
        self.assertRefusedWithoutEntry(self.step(files)[0], "does not list the corrections")

    def test_a_tree_without_its_completion_page_has_no_note(self) -> None:
        tree = self.tree.parent / "no-page"
        write(tree, published())
        self.assertEqual(L.note_problems(tree), [f"{G.COMPLETION_REL}: its block `corrections` does not list the "
                                                 f"corrections of {FIX} (a lower figure would be published without its "
                                                 "note; tools/lbpprogress.py --write renders it)"])
        write(tree, noted(published()))
        self.assertEqual(L.note_problems(tree), [])

    def built(self, files: dict[str, str]):
        """build_tree() replaced by a tree of `files` with its note (the real one builds this repository's tree)."""
        return mock.patch.object(L, "build_tree", side_effect=lambda out: write(out, noted(files)))

    def test_sync_refuses_before_mirroring_anything(self) -> None:
        lower = dict(published(), **{REC: json.dumps(record(21.5)), "ORIGINS.json": "{}\n"})
        with self.built(lower), contextlib.redirect_stdout(io.StringIO()), self.assertRaises(SystemExit) as stop:
            L.sync(self.public, "Publish")
        self.assertIn("game-code.progress: 22.1 published, now 21.5", str(stop.exception))
        self.assertIn("nothing synced", str(stop.exception))
        self.assertEqual(git(self.public, "rev-parse", "HEAD"), self.head)
        self.assertEqual(git(self.public, "status", "--porcelain"), "")
        # the same tree with its correction recorded is synced and committed
        lower[FIX] = corrections(entry(CorrectionTests.GAME))
        with self.built(lower), contextlib.redirect_stdout(io.StringIO()):
            self.assertEqual(L.sync(self.public, "Publish"), 0)
        self.assertNotEqual(git(self.public, "rev-parse", "HEAD"), self.head)
        self.assertEqual(git(self.public, "show", f"HEAD:{FIX}"), lower[FIX])
        self.assertEqual(git(self.remote, "rev-parse", "main"), self.head)         # sync never pushes

    def test_the_dry_run_mirrors_and_commits_nothing(self) -> None:
        higher = dict(published(), **{REC: json.dumps(record(30.0)), "ORIGINS.json": "{}\n", "new.txt": "x\n"})
        out = io.StringIO()
        with self.built(higher), contextlib.redirect_stdout(out):
            self.assertEqual(L.dry_run(self.public), 0)
        self.assertIn("guard passed", out.getvalue())
        lower = dict(higher, **{REC: json.dumps(record(21.5))})
        with self.built(lower), contextlib.redirect_stdout(io.StringIO()), self.assertRaises(SystemExit):
            L.dry_run(self.public)
        self.assertEqual(git(self.public, "rev-parse", "HEAD"), self.head)
        self.assertEqual(git(self.public, "status", "--porcelain"), "")

    def test_t2_expired_by_a_harvest_refuses_and_says_to_rebuild(self) -> None:
        # issue 4: T2 was published as measured; a harvest changed the ledger, so the candidate says "not measured"
        self.publish(published(figs=module_figures(t2=T2)))
        refused, _ = self.step(published())
        self.assertIsNotNone(refused)
        self.assertIn(f"{FIGS} EBOOT.BIN.t2.public_t2_bytes: 128 published, now missing", refused)
        self.assertIn("T2 was published as measured and is not measured any more for EBOOT.BIN (now: not measured (no "
                      "whole-module build report: python tools/lbpbuild.py))", refused)
        self.assertIn("Run `python tools/lbpbuild.py` and sync again", refused)
        self.assertIn("never recorded as a correction", refused)
        # never offered as figures to record: no correction recipe, no entry list (docs/COMPLETION.md)
        self.assertNotIn("exactly these figures", refused)
        self.assertNotIn("[", refused)
        # with another drop, only that one is listed to record
        refused, _ = self.step(published(record=record(21.5)))
        self.assertIn("Run `python tools/lbpbuild.py` and sync again", refused or "")
        self.assertIn("(not the expired T2 figures above, which are never recorded)", refused or "")
        need = json.loads((refused or "[")[(refused or "[").index("["):])
        self.assertEqual(need, [{"file": REC, "figure": "game-code.progress", "old": 22.1, "new": 21.5}])
        # the rebuilt, identical image publishes T2 again; any other drop gets no such line
        self.assertIsNone(self.step(published(figs=module_figures(t2=T2)))[0])
        refused, _ = self.step(published(figs=module_figures(t2=T2), record=record(21.5)))
        self.assertNotIn("lbpbuild", refused or "lbpbuild")

    def test_a_measured_t2_that_falls_or_disappears_is_not_an_expiry(self) -> None:
        # a measured T2 with lower numbers, and a module whose t2 is gone, are drops to explain, not a stale build
        self.publish(published(figs=module_figures(t2=T2)))
        no_t2 = module_figures(t2=T2)
        del no_t2["EBOOT.BIN"]["t2"]
        for name, figs, figure in (("lower numbers", module_figures(t2=dict(T2, public_t2_bytes=0x40)),
                                    "EBOOT.BIN.t2.public_t2_bytes"),
                                   ("t2 gone", no_t2, "EBOOT.BIN.t2.image_bytes")):
            with self.subTest(name):
                refused, _ = self.step(published(figs=figs))
                self.assertIsNotNone(refused)
                self.assertNotIn("lbpbuild", refused)
                self.assertIn(figure, {n["figure"] for n in json.loads(refused[refused.index("["):])})


class BlockTests(unittest.TestCase):
    """docs/COMPLETION.md lists every recorded correction (block `corrections`), rendered by the same build and checked
    by the audit."""

    def test_the_block_lists_every_recorded_correction(self) -> None:
        self.assertEqual(G.render_corrections([]), "No correction has been recorded.")
        fixes = [entry((REC, "all-code.progress", 21.672, 21.0), pr=92,
                       reason="Measurement corrected: the all-code milestone left bytes out of its denominator."),
                 entry((OBJ, "matched_code", 2385864, None), (FIGS, "EBOOT.BIN.public_t1_percent", 10.0, 9.5), pr=95)]
        self.assertEqual(G.render_blocks(G.ladder(TP.FIGURES, TP.MODULES), fixes)["corrections"].split("\n"), [
            "- Pull request 92 of the maintainers' repository (not public), approved by the maintainer on "
            "2000-01-02: Measurement corrected: the all-code milestone left bytes out of its denominator. Lowered: "
            "`docs/milestones.json` `all-code.progress` from 21.672 to 21.",
            "- Pull request 95 of the maintainers' repository (not public), approved by the maintainer on "
            "2000-01-02: measurement corrected: the denominator left out bytes the definition counts. Lowered: "
            "`docs/objdiff-report.json` `matched_code` from 2,385,864 to no value; `data/public-figures.json` "
            "`EBOOT.BIN.public_t1_percent` from 10 to 9.5."])

    def test_the_note_links_nothing_a_public_reader_cannot_open(self) -> None:
        text = G.render_corrections([entry((REC, "all-code.progress", 21.672, 21.0), pr=92)])
        for private in ("](", "http", "github.com", "-Private", "#92"):
            self.assertNotIn(private, text)
        self.assertIn("Pull request 92 of the maintainers' repository (not public), approved by the maintainer on "
                      "2000-01-02: measurement corrected", text)

    def test_a_small_drop_never_reads_as_no_drop(self) -> None:
        text = G.render_corrections([entry((REC, "all-code.progress", 26.16012, 26.16009),
                                           (REC, "game-code.progress", 22.1234567, 21.0))])
        self.assertIn("`all-code.progress` from 26.16012 to 26.16009;", text)
        self.assertIn("`game-code.progress` from 22.1235 to 21.", text)

    def test_the_block_is_written_from_the_record_and_the_audit_checks_it(self) -> None:
        hide = mock.patch.object(MS, "private_inputs", return_value=TP.NO_INPUTS)
        hide.start()
        self.addCleanup(hide.stop)
        fixes = [entry((REC, "all-code.progress", 21.672, 21.0), pr=92)]
        with tempfile.TemporaryDirectory() as tmp:
            tree = TP.make_tree(Path(tmp))
            page = tree / G.COMPLETION_REL
            self.assertIn("<!-- lbpprogress:begin corrections -->\n\nNo correction has been recorded.\n\n",
                          page.read_text(encoding="utf-8"))
            write(tree, {FIX: corrections(*fixes)})
            self.assertEqual(G.corrections(tree), fixes)
            self.assertEqual(G.tree_problems(tree), [f"{G.COMPLETION_REL}: block corrections differs from the figures"])
            with contextlib.redirect_stdout(io.StringIO()):
                self.assertEqual(P.audit(tree), 1)
            G.write_tree(tree)
            self.assertIn("<!-- lbpprogress:begin corrections -->\n\n- Pull request 92 of the maintainers' "
                          "repository (not public), approved by", page.read_text(encoding="utf-8"))
            self.assertEqual(G.tree_problems(tree, require=True), [])
            with contextlib.redirect_stdout(io.StringIO()):
                self.assertEqual(P.audit(tree), 0)
            # a malformed record stops the build and refuses the audit
            write(tree, {FIX: corrections(dict(fixes[0], approved_by=""))})
            with self.assertRaises(SystemExit) as stop:
                G.write_tree(tree)
            self.assertIn("approved_by", str(stop.exception))
            self.assertEqual(len(G.tree_problems(tree)), 1)
            self.assertIn(FIX, G.tree_problems(tree)[0])
            with contextlib.redirect_stdout(io.StringIO()):
                self.assertEqual(P.audit(tree), 1)

    def test_the_record_is_published(self) -> None:
        self.assertFalse(P.matches(FIX, P.PRIVATE_PATHS) or P.matches(FIX, P.DISC_DERIVED))


if __name__ == "__main__":
    unittest.main()
