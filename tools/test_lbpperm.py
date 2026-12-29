#!/usr/bin/env python3
"""Tests for the permuter (lbpperm.py): the 2026-11-02 operators, the zero-test rewrite, the weighted score on
hand-built word lists, plateau moves with a seeded RNG, mutation confined to the header symbol, the locked-profile
variants, the type variants and proposals written outside src/. No compiler runs."""
from __future__ import annotations

import argparse
import io
import json
import random
import sys
import tempfile
import unittest
from contextlib import redirect_stdout
from pathlib import Path
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpperm as P  # noqa: E402

HDR = "/* LBPMATCH module=EBOOT.BIN start=0x08800000 end=0x08800010 symbol=FUN_08800000 lang=c99 */"


class First:
    """A stand-in RNG: always the first choice, a fixed random()."""
    def __init__(self, r: float = 0.0) -> None:
        self.r = r

    def random(self) -> float:
        return self.r

    def choice(self, seq):
        return list(seq)[0]

    def sample(self, seq, k):
        return list(seq)[:k]


def apply(op, body: list[str], rng=None) -> list[str] | None:
    lines = ["void f(void)", "{"] + body + ["}"]
    ok = op(lines, 2, len(lines) - 1, rng or First())
    return lines[2:-1] if ok else None


class OperatorTests(unittest.TestCase):
    def test_temp(self) -> None:
        self.assertEqual(apply(P.m_temp, ["    x = (a + b) * c;"]), ["    int t0 = a + b;", "    x = t0 * c;"])
        self.assertIsNone(apply(P.m_temp, ["    x = f(a + b);"]))          # a call's argument list is not a group

    def test_cast_remove_and_add(self) -> None:
        self.assertEqual(apply(P.m_cast, ["    x = (int)y;"], First(0.0)), ["    x = y;"])
        self.assertEqual(apply(P.m_cast, ["    x = y;"], First(0.9)), ["    x = (int)y;"])

    def test_cast_leaves_cxx_scope_names_alone(self) -> None:
        self.assertIsNone(apply(P.m_cast, ["    x = Foo::bar;"], First(0.9)))

    def test_compound_both_ways(self) -> None:
        self.assertEqual(apply(P.m_compound, ["    x = x + 4;"]), ["    x += 4;"])
        self.assertEqual(apply(P.m_compound, ["    x += a + b;"]), ["    x = x + (a + b);"])

    def test_index_both_ways(self) -> None:
        self.assertEqual(apply(P.m_index, ["    y = p[i];"]), ["    y = *(p + i);"])
        self.assertEqual(apply(P.m_index, ["    y = *(p + i);"]), ["    y = p[i];"])

    def test_decl_scope_sinks_to_first_use(self) -> None:
        self.assertEqual(apply(P.m_decl_scope, ["    int a;", "    foo();", "    a = 1;", "    bar(a);"]),
                         ["    foo();", "    int a;", "    a = 1;", "    bar(a);"])

    def test_loop_form(self) -> None:
        self.assertEqual(apply(P.m_loop_form, ["    for (i = 0; i < n; i++) {", "        s += i;", "    }"]),
                         ["    i = 0;", "    while (i < n) {", "        s += i;", "      i++;", "    }"])
        self.assertEqual(apply(P.m_loop_form, ["    while (p) {", "        p = p->next;", "    }"]),
                         ["    for (; p; ) {", "        p = p->next;", "    }"])

    def test_register_add_and_remove(self) -> None:
        self.assertEqual(apply(P.m_register, ["    int a;"], First(0.9)), ["    register int a;"])
        self.assertEqual(apply(P.m_register, ["    register int a;"], First(0.0)), ["    int a;"])

    def test_field_commute(self) -> None:
        self.assertEqual(apply(P.m_field_commute, ["    x = a->b + c->d;"]), ["    x = c->d + a->b;"])

    def test_every_new_operator_is_in_the_table(self) -> None:
        ops = {f for _w, f in P.MUTATIONS}
        for f in (P.m_temp, P.m_cast, P.m_compound, P.m_index, P.m_decl_scope, P.m_loop_form, P.m_register,
                  P.m_field_commute, P.m_zero_test):
            self.assertIn(f, ops)


class ZeroTestTests(unittest.TestCase):
    def test_not_to_equals_zero(self) -> None:
        self.assertEqual(apply(P.m_zero_test, ["    if (!p) {", "    }"]), ["    if (p == 0) {", "    }"])
        self.assertEqual(apply(P.m_zero_test, ["    return !s->ready;"]), ["    return s->ready == 0;"])

    def test_equals_zero_to_not(self) -> None:
        self.assertEqual(apply(P.m_zero_test, ["    if (a && n == 0) {", "    }"]), ["    if (a && !n) {", "    }"])

    def test_not_equal_zero_dropped_in_a_condition(self) -> None:
        self.assertEqual(apply(P.m_zero_test, ["    while (x != 0) {", "    }"]), ["    while (x) {", "    }"])
        self.assertIsNone(apply(P.m_zero_test, ["    y = (x != 0);"]))      # a value, not a condition

    def test_operands_bound_by_other_operators_are_left_alone(self) -> None:
        self.assertIsNone(apply(P.m_zero_test, ["    y = a + x == 0;"]))
        self.assertIsNone(apply(P.m_zero_test, ["    y = a == !x;"]))
        self.assertIsNone(apply(P.m_zero_test, ["    y = !f(x);"]))


def addu(rd: int, rs: int, rt: int) -> int:
    return (rs << 21) | (rt << 16) | (rd << 11) | 0x21


def lw(rt: int, base: int, imm: int) -> int:
    return (0x23 << 26) | (base << 21) | (rt << 16) | (imm & 0xFFFF)


A, B, C, D = addu(2, 4, 5), lw(3, 4, 8), lw(6, 4, 12), addu(7, 6, 3)


class WeightedScoreTests(unittest.TestCase):
    def test_equal_is_zero(self) -> None:
        self.assertEqual(P.weighted_score([A, B, C], [A, B, C]), 0)

    def test_register_only(self) -> None:
        self.assertEqual(P.weighted_score([A, B, C], [addu(3, 4, 5), B, C]), P.REGALLOC)
        self.assertEqual(P.weighted_score([A, B, C], [addu(3, 4, 5), lw(2, 4, 8), C]), 2 * P.REGALLOC)

    def test_moved_instruction(self) -> None:
        self.assertEqual(P.weighted_score([A, B, C, D], [B, A, C, D]), P.REORDER)

    def test_missing_and_extra_instruction(self) -> None:
        self.assertEqual(P.weighted_score([A, B, C], [A, C]), P.INDEL)          # extra in ours
        self.assertEqual(P.weighted_score([A, C], [A, B, C]), P.INDEL)          # missing in ours

    def test_substitution_counts_once(self) -> None:
        self.assertEqual(P.weighted_score([A, B, C], [A, lw(3, 4, 0x40), C]), P.INDEL)

    def test_kinds_add_up_and_order_closeness(self) -> None:
        ours = [addu(3, 4, 5), C, B, D, A]
        theirs = [addu(2, 4, 5), B, C, D]
        self.assertEqual(P.weighted_score(ours, theirs), P.REGALLOC + P.REORDER + P.INDEL)
        # a register-only variant is closer than a reordered one, which is closer than a missing instruction
        self.assertLess(P.weighted_score([addu(3, 4, 5), B], [A, B]), P.weighted_score([B, A], [A, B]))
        self.assertLess(P.weighted_score([B, A], [A, B]), P.weighted_score([A], [A, B]))


class SearchStepTests(unittest.TestCase):
    def test_lower_always_equal_rarely_higher_never(self) -> None:
        self.assertTrue(P.accept(4, 5, First(0.99)))
        self.assertTrue(P.accept(5, 5, First(0.01)))
        self.assertFalse(P.accept(5, 5, First(0.03)))
        self.assertFalse(P.accept(6, 5, First(0.0)))

    def test_sideways_rate_with_a_seeded_rng(self) -> None:
        rng = random.Random(7)
        took = sum(P.accept(5, 5, rng, 0.02) for _ in range(5000))
        ref = random.Random(7)
        self.assertEqual(took, sum(ref.random() < 0.02 for _ in range(5000)))
        self.assertTrue(50 <= took <= 150, took)

    def test_restart_from_best(self) -> None:
        e = P.new_entry("cur", "wip/x.c", ".c", "f")
        e["best_text"] = "best"
        self.assertEqual(P.base_text(e, First(0.1), 0.15), "best")
        self.assertEqual(P.base_text(e, First(0.5), 0.15), "cur")

    def test_take_tracks_the_best(self) -> None:
        e = P.new_entry("t0", "wip/x.c", ".c", "f", 100, 3)
        self.assertTrue(P.take(e, 60, 2, "t1"))
        self.assertFalse(P.take(e, 60, 2, "t2"))                               # a sideways move
        self.assertEqual((e["text"], e["best_text"], e["best_score"]), ("t2", "t1", 60))


TWO = HDR.replace("FUN_08800000 lang", "FUN_08800010 lang") + """
int FUN_08800000(int a)
{
    int x;
    x = a + 1;
    return x;
}

int FUN_08800010(int a, int b)
{
    int y;
    int z;
    y = a + b;
    z = a * b;
    return y - z;
}
"""


class RangeTests(unittest.TestCase):
    def test_source_names(self) -> None:
        self.assertEqual(P.source_name("FUN_08800000"), "FUN_08800000")
        self.assertEqual(P.source_name("_ZN2ns3Foo3barEi"), "ns::Foo::bar")
        self.assertEqual(P.source_name("_ZNK3Foo3getEv"), "Foo::get")
        self.assertEqual(P.source_name("_ZN3FooC2Ev"), "Foo::Foo")
        self.assertEqual(P.source_name("_ZN3FooD1Ev"), "Foo::~Foo")
        self.assertIsNone(P.source_name("_ZNSt8_Rb_treeIiE5eraseEv"))

    def test_mutations_stay_in_the_header_symbol(self) -> None:
        first = TWO.split("int FUN_08800010")[0]
        rng = random.Random(3)
        changed = 0
        for _ in range(200):
            out = P.mutate(TWO, rng, "FUN_08800010")
            if out is None:
                continue
            changed += 1
            self.assertTrue(out.startswith(first))
            self.assertTrue(out.rstrip().endswith("}"))
        self.assertGreater(changed, 50)

    def test_cxx_member_range(self) -> None:
        text = HDR + "\nstruct Foo { int a; int get() const; };\n\nint Foo::get() const\n{\n    return a;\n}\n"
        lo, hi = P.body_range(text, "_ZNK3Foo3getEv")
        self.assertEqual(text.split("\n")[lo:hi], ["    return a;"])


TYPED = HDR + """
/* a near miss */
struct Task { int state; unsigned char on, off; struct Task *next; };
extern struct Task *DAT_08900000;
extern int limit;
extern void FUN_08800100(struct Task *task, int n);
extern int FUN_08800200();
int FUN_08800000(struct Task *task)
{
    int n;
    FUN_08800100(task, 1);
    return n;
}
"""


class TypeTests(unittest.TestCase):
    """type_variants and the phase that tries them."""

    def changed(self, text: str) -> set[str]:
        """The changed line of each variant (every variant changes one)."""
        out = set()
        for v in P.type_variants(text, "FUN_08800000"):
            lines = [(a, b) for a, b in zip(text.split("\n"), v.split("\n")) if a != b]
            self.assertEqual((len(lines), v.count("\n")), (1, text.count("\n")))
            out.add(lines[0][1])
        return out

    def test_each_declaration_gets_the_other_types(self) -> None:
        self.assertEqual(self.changed(TYPED), {
            "struct Task { void *state; unsigned char on, off; struct Task *next; };",
            "struct Task { enum { state_0 } state; unsigned char on, off; struct Task *next; };",
            "struct Task { int state; _Bool on; unsigned char off; struct Task *next; };",
            "struct Task { int state; unsigned char on; _Bool off; struct Task *next; };",
            "struct Task { int state; unsigned char on, off; int next; };",
            "extern struct Task *const DAT_08900000;",
            "extern const int limit;",
            "extern int FUN_08800100(struct Task *task, int n);",
            "extern void *FUN_08800100(struct Task *task, int n);",
            "extern _Bool FUN_08800100(struct Task *task, int n);",
            "extern void FUN_08800200();",
            "extern void *FUN_08800200();",
            "extern _Bool FUN_08800200();"})

    def test_cxx_has_its_own_word_for_a_truth_value(self) -> None:
        changed = self.changed(TYPED.replace("lang=c99", "lang=c++"))
        self.assertIn("extern bool FUN_08800200();", changed)
        self.assertFalse(any("_Bool" in ln for ln in changed))

    def test_a_declaration_without_a_type_does_not_stop_the_phase(self) -> None:
        self.assertIn("extern int FUN_08800100(struct Task *task, int n);", self.changed(TYPED.replace("int limit", " limit")))

    def test_const_goes_away_again(self) -> None:
        changed = self.changed(TYPED.replace("extern int limit", "extern const int limit").replace("*DAT", "*const DAT"))
        self.assertIn("extern int limit;", changed)
        self.assertIn("extern struct Task *DAT_08900000;", changed)

    def test_the_function_and_what_follows_it_keep_their_types(self) -> None:
        text = TYPED + "struct Late { int a; };\nextern void later(void);\n"
        for v in P.type_variants(text, "FUN_08800000"):
            self.assertTrue(v.endswith(text[text.index("int FUN_08800000"):]))

    def test_the_types_of_a_unit_file_are_shared(self) -> None:
        self.assertEqual(P.type_variants(UnitTests().opened(0x08800020), "FUN_08800020"), [])

    def run_phase(self, want: list[str], text: str = TYPED) -> tuple:
        """The phase with a runner that scores a text by how many of `want` it lacks."""
        key, found = ("EBOOT.BIN", 0x08800000), []
        score = lambda t: sum(w not in t for w in want)                                 # noqa: E731
        state = {key: P.new_entry(text, "wip/a.c", ".c", "FUN_08800000", score(text), score(text))}
        run = lambda files, part, owner: {str(p.resolve()): (score(p.read_text()),) * 2 + ("",) for p in files}  # noqa: E731
        with tempfile.TemporaryDirectory() as tmp, redirect_stdout(io.StringIO()):
            accepted: dict = {}
            exact, compiles = P.type_phase(Path(tmp), "t", state, [key], run, lambda k, p, _c: found.append(k), accepted)
        return exact, compiles, state[key]["score"], found, list(accepted)

    def test_the_phase_stops_at_an_exact_text(self) -> None:
        exact, compiles, score, found, accepted = self.run_phase(["extern int FUN_08800100"])
        self.assertEqual((exact, compiles, score, len(found), len(accepted)), (1, 13, 0, 1, 1))

    def test_a_second_type_is_changed_after_the_first(self) -> None:
        self.assertEqual(self.run_phase(["extern int FUN_08800100", "_Bool off"])[0], 1)

    def test_a_turn_without_a_better_text_is_the_last(self) -> None:
        self.assertEqual(self.run_phase(["no such text"])[:3], (0, 13, 1))

    def test_some_mutations_change_a_type(self) -> None:
        rng = random.Random(5)
        seen = [P.mutate(TYPED, rng, "FUN_08800000") for _ in range(200)]
        body = TYPED[TYPED.index("int FUN_08800000"):]
        typed = sum(v is not None and v.endswith(body) for v in seen)
        self.assertTrue(10 < typed < 60, typed)


class UnitTests(unittest.TestCase):
    """A near miss whose function stands in a unit file (include/lbp/units/)."""
    UNIT = ("struct A { int x, y; };\n/* 0x08800010 */\nint FUN_08800010(A *a)\n{\n    a->x = 1;\n    a->y = 2;\n    return 0;\n}\n\n"
            "/* 0x08800020 MATCH-PENDING: order */\nint FUN_08800020(A *a)\n{\n    a->x = 3;\n    a->y = 4;\n    return 0;\n}\n\n"
            "/* 0x08800030 */\ntemplate void Tree<A>::erase(Node *);\n")
    NEAR = ("/* LBPMATCH module=EBOOT.BIN start=0x{0:08x} end=0x{1:08x} symbol=FUN_{0:08x} lang=c++ */\n/* Hand-written reconstruction. */\n"
            '#include "lbp/units/a.h"\n')

    def opened(self, start: int) -> str:
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "include/lbp/units").mkdir(parents=True)
            (root / "include/lbp/units/a.h").write_text(self.UNIT, encoding="utf-8", newline="\n")
            return P.open_unit(self.NEAR.format(start, start + 16), root)

    def test_only_the_function_of_the_near_miss_changes(self) -> None:
        text = self.opened(0x08800020)
        self.assertEqual(text.count("FUN_08800010(A *a)"), 1)
        lo, hi = P.body_range(text, "FUN_08800020")
        self.assertEqual(text.split("\n")[lo:hi], ["    a->x = 3;", "    a->y = 4;", "    return 0;"])
        rng, seen = random.Random(1), set()
        for _ in range(200):
            new = P.mutate(text, rng, "FUN_08800020")
            if new is not None:
                head, tail = text.split("    a->x = 3;")[0], text.split("/* 0x08800030 */")[1]
                self.assertTrue(new.startswith(head) and new.endswith("/* 0x08800030 */" + tail), new)
                seen.add(new)
        self.assertTrue(any("    a->y = 4;\n    a->x = 3;\n" in t for t in seen))

    def test_a_template_instantiation_or_an_unnamed_function_is_not_searched(self) -> None:
        for start in (0x08800030, 0x08800040):
            self.assertIsNone(P.mutate(self.opened(start), random.Random(1), "_ZN4TreeI1AE5eraseEP4Node"))

    def test_an_exact_variant_is_proposed_as_the_whole_unit_file(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "v.cpp"
            path.write_text(self.opened(0x08800020).replace("a->x = 3;\n    a->y = 4;", "a->y = 4;\n    a->x = 3;"), encoding="utf-8")
            out = P.write_proposal("t", Path(tmp) / "exact", path, "wip/near_08800020.cpp")
            self.assertEqual(out.name, "near_08800020.a.h")
            text = out.read_text(encoding="utf-8")
        self.assertTrue(text.startswith("struct A {") and "LBPMATCH" not in text)
        self.assertIn("a->y = 4;\n    a->x = 3;", text)

    def test_a_source_without_a_unit_file_stays_as_it_is(self) -> None:
        text = '/* LBPMATCH x */\n#include "lbp/a.h"\nint f;\n'
        self.assertEqual(P.open_unit(text), text)


class ProfileTests(unittest.TestCase):
    LOCKED = ["gcc171-O2", "gcc404xs-O2", "gcc404xs-Os", "snc127-O2"]

    def test_every_other_locked_profile_by_cc_only(self) -> None:
        text = HDR.replace(" */", " cc=gcc171-O2 */") + "\nint f(void) { return 1; }\n"
        got = P.profile_variants(text, self.LOCKED, "gcc404xs-Os")
        self.assertEqual([p for p, _t in got], ["gcc404xs-O2", "gcc404xs-Os", "snc127-O2"])
        for p, t in got:
            self.assertEqual(t.split("\n", 1)[1], text.split("\n", 1)[1])
            self.assertIn(f"cc={p} ", t.split("\n", 1)[0])

    def test_no_cc_means_the_primary_and_extra_flags_are_never_swept(self) -> None:
        text = HDR + "\nint f(void) { return 1; }\n"
        self.assertNotIn("gcc404xs-Os", [p for p, _t in P.profile_variants(text, self.LOCKED, "gcc404xs-Os")])
        extra = HDR.replace(" */", ' extra="-O1" */') + "\nint f(void) { return 1; }\n"
        self.assertEqual(P.profile_variants(extra, self.LOCKED, "gcc404xs-Os"), [])


class StarterTests(unittest.TestCase):
    """The functions of the open good first issues are never seeds, wherever the candidate comes from."""

    def setUp(self) -> None:
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        for d in ("wip", "try/gen-a", "data"):
            (self.root / d).mkdir(parents=True)
        rows = []
        for start in (0x08800000, 0x08800100):
            text = f"/* LBPMATCH module=EBOOT.BIN start=0x{start:08x} end=0x{start + 16:08x} symbol=f lang=c99 */\nint f(void) {{ return 1; }}\n"
            for d in ("wip", "try/gen-a"):
                (self.root / d / f"FUN_{start:08x}.c").write_text(text, encoding="utf-8")
            rows.append({"module": "EBOOT.BIN", "start": f"0x{start:08x}", "status": "MISMATCH",
                         "source": f"try/gen-a/FUN_{start:08x}.c", "detail": "4/4 words; 1 differ; first at +0x0"})
        (self.root / "try/gen-a/summary-1.json").write_text(json.dumps(rows), encoding="utf-8")
        import lbpqueue
        for p in (patch.object(P.M, "ROOT", self.root), patch.object(P.N, "rel", lambda f: Path(f).relative_to(self.root).as_posix()),
                  patch.object(P, "nearmiss_left", dict),
                  patch.object(lbpqueue, "load_starters", lambda root: {("EBOOT.BIN", 0x08800000): {}})):
            p.start()
            self.addCleanup(p.stop)

    def pool(self, *files: str, wip: bool = False) -> dict:
        return P.seed_pool(argparse.Namespace(files=[Path(f) for f in files], wip=wip, start_min=0, start_max=0xFFFFFFFF,
                                              max_words=400, pre_diff=0), set())

    def test_generated_and_wip_seeds(self) -> None:
        self.assertEqual({k: sorted(v) for k, v in self.pool(wip=True).items()},
                         {("EBOOT.BIN", 0x08800100): ["try/gen-a/FUN_08800100.c", "wip/FUN_08800100.c"]})

    def test_a_named_starter_is_refused(self) -> None:
        with self.assertRaisesRegex(SystemExit, "starter function"):
            self.pool("wip/FUN_08800000.c")
        self.assertEqual(list(self.pool("wip/FUN_08800100.c")), [("EBOOT.BIN", 0x08800100)])


class ProposalTests(unittest.TestCase):
    def test_proposal_is_written_under_the_run_not_src(self) -> None:
        with tempfile.TemporaryDirectory() as d:
            src = Path(d) / "m.c"
            src.write_text(HDR + "\nint f(void) { return 1; }\n", encoding="utf-8")
            out = P.write_proposal("t1", Path(d) / "exact", src, "wip/FUN_08800000.c", "gcc171-O2")
            self.assertEqual(out.parent, Path(d) / "exact")
            text = out.read_text(encoding="utf-8")
            self.assertTrue(text.startswith(HDR))
            self.assertIn("// proposal: lbpperm.py tag t1", text)
            self.assertIn("cc=gcc171-O2", text)


if __name__ == "__main__":
    unittest.main()
