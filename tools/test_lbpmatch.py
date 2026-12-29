#!/usr/bin/env python3
"""Unit checks of tools/lbpmatch.py's same-file helper support (helpers=) that need no toolchain: the header syntax,
the section rename of the placed object copy, and the function-to-section mapping. The end-to-end placement (compile,
link, compare, promotion, refusal of a mismatching helper) is in tools/test_lbppromote.py (HelperPlacement).

    python tools/test_lbpmatch.py [-v]
"""
from __future__ import annotations

import os
import shlex
import struct
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpmatch as M  # noqa: E402


def tiny_object(funcs: list[tuple[str, bytes]], extra_in_first: str | None = None) -> bytes:
    """A little-endian ELF32 relocatable object shaped like mwccpsp output: one `.text` section per function, a symtab
    with one FUNC symbol at offset 0 of each (and optionally a second FUNC symbol in the first section)."""
    names = b"\0.text\0.symtab\0.strtab\0.shstrtab\0"
    n_text, n_sym, n_str, n_shs = 1, 7, 15, 23
    strtab = b"\0"
    syms = [struct.pack("<IIIBBH", 0, 0, 0, 0, 0, 0)]
    blobs, sections = [], [(0, 0, 0, 0, 0, 0, 0, 0, 0, 0)]
    off = 52
    for i, (name, code) in enumerate(funcs):
        blobs.append(code)
        sections.append((n_text, 1, 6, 0, off, len(code), 0, 0, 4, 0))
        off += len(code)
        syms.append(struct.pack("<IIIBBH", len(strtab), 0, len(code), 0x12, 0, i + 1))
        strtab += name.encode() + b"\0"
    if extra_in_first:
        syms.append(struct.pack("<IIIBBH", len(strtab), 4, 4, 0x12, 0, 1))
        strtab += extra_in_first.encode() + b"\0"
    symdata = b"".join(syms)
    for data, sec in ((symdata, (n_sym, 2, 0, 0, 0, len(symdata), len(funcs) + 2, 1, 4, 16)),
                      (strtab, (n_str, 3, 0, 0, 0, len(strtab), 0, 0, 1, 0)),
                      (names, (n_shs, 3, 0, 0, 0, len(names), 0, 0, 1, 0))):
        blobs.append(data)
        sections.append(sec[:4] + (off,) + sec[5:])
        off += len(data)
    off += -off % 4
    body = b"".join(blobs)
    body += b"\0" * (off - 52 - len(body))
    ehdr = struct.pack("<16sHHIIIIIHHHHHH", b"\x7fELF\x01\x01\x01" + b"\0" * 9, 1, 8, 1, 0, 0, off, 0, 52, 0, 0, 40,
                       len(sections), len(sections) - 1)
    return ehdr + body + b"".join(struct.pack("<10I", *s) for s in sections)


class HelperHeader(unittest.TestCase):
    def header(self, extra: str) -> dict:
        with tempfile.TemporaryDirectory() as d:
            p = Path(d) / "f.c"
            p.write_text(f"/* LBPMATCH module=EBOOT.BIN start=0x00291434 end=0x002914c0 symbol=FUN_00291434 "
                         f"lang=c99 {extra} */\n", encoding="utf-8")
            return M.parse_header(p)

    def test_parsed_and_ordered_target_first(self) -> None:
        h = self.header("helpers=Log@0x0028fb44-0x0028fb70,FUN_0028fb70@0x0028fb70-0x0028fb80")
        self.assertEqual(h["helpers"], [("Log", 0x28fb44, 0x28fb70), ("FUN_0028fb70", 0x28fb70, 0x28fb80)])
        self.assertEqual(M.placed_functions(h)[0], ("FUN_00291434", 0x291434, 0x2914c0))
        self.assertEqual(M.placed_functions(self.header("")), [("FUN_00291434", 0x291434, 0x2914c0)])

    def test_bad_entries_are_rejected(self) -> None:
        for bad in ("helpers=Log", "helpers=Log@0x0028fb44", "helpers=Log@0x0028fb46-0x0028fb70",
                    "helpers=Log@0x0028fb70-0x0028fb44",
                    "helpers=Log@0x00291430-0x00291440",                                   # overlaps the target
                    "helpers=A@0x0028fb44-0x0028fb70,B@0x0028fb60-0x0028fb80",              # helpers overlap
                    "helpers=FUN_00291434@0x0028fb44-0x0028fb70",                           # the target's own name
                    "helpers=A@0x0028fb44-0x0028fb70,A@0x0028fb70-0x0028fb80"):             # a name twice
            with self.subTest(bad=bad), self.assertRaises(ValueError):
                self.header(bad)


class SectionPlacement(unittest.TestCase):
    def test_rename_changes_only_section_names(self) -> None:
        obj = tiny_object([("Log", b"\x08\x00\xe0\x03" b"\0\0\0\0"), ("Target", b"\x01\x02\x03\x04")])
        out = M.rename_sections(obj, {1: ".lbp_fn0", 2: ".lbp_fn1"})
        before, after = M.elf_sections(obj), M.elf_sections(out)
        self.assertEqual([n for n, _ in before][1:3], [".text", ".text"])
        self.assertEqual([n for n, _ in after][1:3], [".lbp_fn0", ".lbp_fn1"])
        self.assertEqual([n for n, _ in after][3:], [n for n, _ in before][3:])
        for (_, a), (_, b) in zip(before, after):
            if a[1] != 3:   # every section but the string tables: same header fields apart from the name
                self.assertEqual(a[1:], b[1:])
                self.assertEqual(obj[a[4]:a[4] + a[5]], out[b[4]:b[4] + b[5]])
        self.assertEqual(list(M.elf_symbols(obj)), list(M.elf_symbols(out)))
        shoff = struct.unpack_from("<I", obj, 0x20)[0]
        self.assertEqual(out[:shoff], obj[:shoff])   # every byte before the section headers is untouched (the new name
                                                     # table is appended after them)

    def test_function_sections(self) -> None:
        obj = tiny_object([("Log", b"\0" * 8), ("Target", b"\0" * 4)])
        got, why = M.function_sections(obj, [("Target", 0x100, 0x104), ("Log", 0x40, 0x48)])
        self.assertEqual((got, why), ({2: ("Target", 0x100, 0x104), 1: ("Log", 0x40, 0x48)}, ""))

    def test_function_sections_refusals(self) -> None:
        obj = tiny_object([("Log", b"\0" * 8), ("Target", b"\0" * 4)])
        _, why = M.function_sections(obj, [("Target", 0x100, 0x104)])
        self.assertIn("Log defined but not placed", why)                 # every function must be placed
        _, why = M.function_sections(obj, [("Target", 0x100, 0x104), ("Missing", 0x40, 0x48)])
        self.assertIn("Missing is not defined", why)
        shared = tiny_object([("Log", b"\0" * 8), ("Target", b"\0" * 4)], extra_in_first="Other")
        _, why = M.function_sections(shared, [("Target", 0x100, 0x104), ("Log", 0x40, 0x48)])
        self.assertIn("shares its .text section with Other", why)        # one function per section only

    def test_word_diffs(self) -> None:
        self.assertEqual(M.word_diffs(b"\0" * 8, b"\0" * 8), [])
        self.assertEqual(M.word_diffs(b"\0" * 8, b"\0\0\0\0\1\0\0\0"), [1])
        self.assertEqual(M.word_diffs(b"\0" * 4, b"\0" * 8), [1])          # a shorter body differs in the rest


class LinkonceData(unittest.TestCase):
    @staticmethod
    def sec(sh_type: int, size: int) -> tuple:
        return (0, sh_type, 3, 0, 0, size, 0, 0, 4, 0)

    def test_placed_at_symbol_address(self) -> None:
        sections = {".text": self.sec(1, 8), ".bss": self.sec(8, 0),
                    ".gnu.linkonce.b._ZZ9game_heapvE4heap": self.sec(8, 4),
                    ".gnu.linkonce.d._ZN1AILi0EE1vE": self.sec(1, 4),
                    ".gnu.linkonce.t._Z9game_heapv": self.sec(1, 12)}
        syms = {"_ZZ9game_heapvE4heap": 0x08be84a0, "_ZN1AILi0EE1vE": 0x08bd0000}
        got, why = M.linkonce_placements(sections, None, syms)
        self.assertEqual(why, "")
        self.assertEqual(got, [(".gnu.linkonce.b._ZZ9game_heapvE4heap", 0x08be84a0, False),
                               (".gnu.linkonce.d._ZN1AILi0EE1vE", 0x08bd0000, True)])

    def test_only_referenced_and_nonempty(self) -> None:
        sections = {".gnu.linkonce.b.x": self.sec(8, 4), ".gnu.linkonce.b.y": self.sec(8, 4),
                    ".gnu.linkonce.b.z": self.sec(8, 0)}
        got, why = M.linkonce_placements(sections, {".gnu.linkonce.b.x", ".gnu.linkonce.b.z"}, {"x": 16})
        self.assertEqual((got, why), ([(".gnu.linkonce.b.x", 16, False)], ""))

    def test_missing_symbol_refused(self) -> None:
        got, why = M.linkonce_placements({".gnu.linkonce.sb.q": self.sec(8, 4)}, None, {})
        self.assertEqual(got, [])
        self.assertIn("'q = 0x...;'", why)


def named_object(secs: list[tuple[str, int, int, int]], syms: list[tuple[str, int, int]]) -> bytes:
    """A little-endian ELF32 relocatable object with the given sections (name, sh_type, size, align; contents zero)
    and FUNC symbols (name, 1-based section number, value). Shaped like GCC 4.0 C++ output for the layout checks."""
    shstr = b"\0"
    name_off = []
    for name, *_ in secs:
        name_off.append(len(shstr))
        shstr += name.encode() + b"\0"
    tail = {}
    for n in (".symtab", ".strtab", ".shstrtab"):
        tail[n] = len(shstr)
        shstr += n.encode() + b"\0"
    strtab = b"\0"
    symdata = struct.pack("<IIIBBH", 0, 0, 0, 0, 0, 0)
    for name, shndx, value in syms:
        symdata += struct.pack("<IIIBBH", len(strtab), value, 4, 0x12, 0, shndx)
        strtab += name.encode() + b"\0"
    headers, blobs, off = [(0,) * 10], [], 52
    for (name, sh_type, size, align), no in zip(secs, name_off):
        data = b"" if sh_type == 8 else b"\0" * size
        headers.append((no, sh_type, 6, 0, off, size, 0, 0, align, 0))
        blobs.append(data)
        off += len(data)
    for name, data, sh_type, link, info, ent in ((".symtab", symdata, 2, len(secs) + 2, 1, 16),
                                                 (".strtab", strtab, 3, 0, 0, 0), (".shstrtab", shstr, 3, 0, 0, 0)):
        headers.append((tail[name], sh_type, 0, 0, off, len(data), link, info, 4 if ent else 1, ent))
        blobs.append(data)
        off += len(data)
    pad = -off % 4
    ehdr = struct.pack("<16sHHIIIIIHHHHHH", b"\x7fELF\x01\x01\x01" + b"\0" * 9, 1, 8, 1, 0, 0, off + pad, 0, 52, 0, 0,
                       40, len(headers), len(headers) - 1)
    return ehdr + b"".join(blobs) + b"\0" * pad + b"".join(struct.pack("<10I", *h) for h in headers)


class LinkonceText(unittest.TestCase):
    """A GCC C++ thunk with its inline destructor in .gnu.linkonce.t.<D1>: where ld's default script lays it out."""
    THUNK = "_ZThn12_N3ObjD1Ev"

    def obj(self, *, early: bool = False, twice: bool = False) -> bytes:
        secs = [(".text", 1, 0x14, 4), (".data", 1, 0, 1), (".bss", 8, 0, 1),
                (".gnu.linkonce.r._ZTV3Obj", 1, 0x58, 8),            # data: not a code input
                (".gnu.linkonce.t._ZN3MemD1Ev", 1, 0x10, 4),
                (".gnu.linkonce.t._ZN3ObjD1Ev", 1, 0x9c, 16),        # aligned: 0x14 + 0x10 -> 0x30
                (".gnu.linkonce.t._ZN3ObjD0Ev", 1, 0xa4, 4)]
        if early:
            secs.append((".text.unlikely", 1, 8, 4))
        syms = [("_ZN3Obj2s2Ev", 1, 0), ("_ZN3MemD1Ev", 5, 0), (self.THUNK, 6, 0), ("_ZN3ObjD1Ev", 6, 12),
                ("_ZThn12_N3ObjD0Ev", 7, 0)]
        if twice:
            syms.append((self.THUNK, 7, 4))
        return named_object(secs, syms)

    def test_offset_follows_file_order_and_alignment(self) -> None:
        o = self.obj()
        self.assertEqual(M.linkonce_text_offset(o, self.THUNK), 0x30)
        self.assertEqual(M.linkonce_text_offset(o, "_ZN3ObjD1Ev"), 0x3c)
        self.assertEqual(M.linkonce_text_offset(o, "_ZThn12_N3ObjD0Ev"), 0x30 + 0x9c)

    def test_refusals(self) -> None:
        o = self.obj()
        self.assertIsNone(M.linkonce_text_offset(o, "_ZN3Obj2s2Ev"))         # in .text: the old path places it
        self.assertIsNone(M.linkonce_text_offset(o, "_ZN3Missing"))
        self.assertIsNone(M.linkonce_text_offset(self.obj(twice=True), self.THUNK))     # defined twice
        self.assertIsNone(M.linkonce_text_offset(self.obj(early=True), self.THUNK))     # a layout it does not model


class CxxVtable(unittest.TestCase):
    def test_only_vtables_of_gcc_cxx_sources(self) -> None:
        gcc = {"lang": "c++", "cc": "gcc404xsg-Os"}
        self.assertTrue(M.is_cxx_vtable_section(".gnu.linkonce.r._ZTV12Obj_0886c09c", gcc))
        self.assertTrue(M.is_cxx_vtable_section(".gnu.linkonce.r._ZTV3Obj", {"lang": "c++"}))     # primary profile
        for name in (".gnu.linkonce.r._ZTI3Obj", ".gnu.linkonce.r._ZTS3Obj", ".gnu.linkonce.d._ZTV3Obj",
                     ".gnu.linkonce.b._ZZ9game_heapvE4heap", ".rodata", ".gnu.linkonce.r._ZTV"):
            self.assertFalse(M.is_cxx_vtable_section(name, gcc), name)
        for h in ({"lang": "c99", "cc": "gcc404xs-Os"}, {"lang": "c++", "cc": "mwcc219"}, {"lang": "c++", "cc": "snc127-O2"}):
            self.assertFalse(M.is_cxx_vtable_section(".gnu.linkonce.r._ZTV3Obj", h), h)

    def test_profile_gcc404xsg_is_gcc404xs_with_assembler_g(self) -> None:
        with patch.object(M, "_gcc_profiles", None), patch.object(M, "gcc_home", return_value="/fixture/gcc"), \
             patch.object(M, "gcc4_home", return_value="/fixture/gcc4"):
            prof = M.gcc_profiles()
        for o in ("O0", "O1", "O2", "O3", "Os"):
            self.assertEqual(prof[f"gcc404xsg-{o}"]["flags"], prof[f"gcc404xs-{o}"]["flags"] + " -Wa,-g")
            self.assertEqual(prof[f"gcc404xsg-{o}"]["driver"], prof[f"gcc404xs-{o}"]["driver"])

    def test_only_the_vector_profiles_use_the_vector_build(self) -> None:
        with patch.object(M, "_gcc_profiles", None), patch.object(M, "gcc_home", return_value="/fixture/gcc"), \
             patch.object(M, "gcc4_home", return_value="/fixture/gcc4"):
            prof = M.gcc_profiles()
        for o in ("O2", "Os"):
            self.assertEqual(prof[f"gcc404u-{o}"]["flags"], prof[f"gcc404xsg-{o}"]["flags"] + " -mvfpu -Wuninitialized")
        self.assertEqual({n for n, p in prof.items() if "psp-gcc-4.0.4u/" in p["driver"] or "-mvfpu" in p["flags"]},
                         {"gcc404u-O2", "gcc404u-Os"})

    def test_a_variable_that_is_never_set_is_named(self) -> None:
        with tempfile.TemporaryDirectory() as d:
            log = Path(d) / "compile.log"
            self.assertEqual(M.uninitialised(log), [])
            line = "/s/f.cpp:6: warning: 'u' is used uninitialized in this function"
            log.write_text(f"/s/f.cpp: In function 'V4 f(V4)':\n{line}\n"
                           "include/lbp/vfpu.h:23: warning: 'u' is used uninitialized in this function\n"
                           "/s/f.cpp:9: warning: unused\n", encoding="utf-8")
            self.assertEqual(M.uninitialised(log), [line])

    def test_the_earlier_primary_builds_keep_their_own_profiles(self) -> None:
        with patch.object(M, "_gcc_profiles", None), patch.object(M, "gcc_home", return_value="/fixture/gcc"), \
             patch.object(M, "gcc4_home", return_value="/fixture/gcc4"):
            prof = M.gcc_profiles()
        for o in ("O0", "O1", "O2", "O3", "Os"):
            for v, build in (("x", "4.0.4d"), ("c", "4.0.4c"), ("p", "4.0.4x")):
                for s in ("", "s"):
                    rec = prof[f"gcc404{v}{s}-{o}"]
                    self.assertEqual(rec["driver"], f"/fixture/gcc4/psp-gcc-{build}/bin/psp-gcc")
                    self.assertEqual(rec["flags"], prof[f"gcc404x{s}-{o}"]["flags"])
        self.assertEqual(prof["gcc404xl-O2"]["flags"], prof["gcc404x-O2"]["flags"] + " -fno-builtin -fshort-wchar")


class BuildKey(unittest.TestCase):
    def test_same_name_in_different_trees_gets_different_keys(self) -> None:
        # the collision: try/gen-a1/v0/FUN_x.c and try/gen-a2/v0/FUN_x.c shared build/<module>/v0__FUN_x
        a = M.ROOT / "try" / "gen-a1" / "v0" / "FUN_08804000.c"
        b = M.ROOT / "try" / "gen-a2" / "v0" / "FUN_08804000.c"
        self.assertNotEqual(M.build_key(a), M.build_key(b))
        self.assertTrue(M.build_key(a).startswith("v0__FUN_08804000__"))

    def test_key_is_stable_and_relative_to_the_checkout(self) -> None:
        p = M.ROOT / "src" / "eboot" / "FUN_08804000.c"
        self.assertEqual(M.build_key(p), M.build_key(Path(str(p))))
        # inside the checkout the digest is of the relative path, so a lane (its own ROOT) keys the file the same way
        ident = __import__("os").path.normcase("src/eboot/FUN_08804000.c")   # case-folded (and \ on Windows)
        digest = __import__("hashlib").sha1(ident.encode("utf-8")).hexdigest()[:10]
        self.assertEqual(M.build_key(p), f"eboot__FUN_08804000__{digest}")

    def test_outside_the_checkout_the_absolute_path_decides(self) -> None:
        with tempfile.TemporaryDirectory() as d:
            a, b = Path(d) / "x" / "v0" / "f.c", Path(d) / "y" / "v0" / "f.c"
            self.assertNotEqual(M.build_key(a), M.build_key(b))

    def test_no_tool_builds_its_own_key(self) -> None:
        for f in sorted(Path(M.__file__).resolve().parent.glob("lbp*.py")):
            if f.name == "lbpxverify.py":
                continue    # the second verifier must not import the matcher; test_lbpxverify checks its key equals ours
            text = f.read_text(encoding="utf-8")
            if f.name == "lbpmatch.py":
                text = text.replace('return f"{p.parent.name}__{p.stem}__{digest}"', "")
            self.assertNotRegex(text, r"parent\.name\}__\{", f"{f.name} builds a build-dir key; use lbpmatch.build_key")


def shell_words(line: str) -> list[str]:
    """`line` split the way sh splits it into words: quotes removed, operators (; && | > ( )) as their own tokens."""
    lex = shlex.shlex(line, posix=True, punctuation_chars=True)
    lex.whitespace_split = True
    return list(lex)


class HeaderShellSafety(unittest.TestCase):
    """A source header comes from a pull request; the maintainer runs this tool on it. No header value may run a
    command in WSL or put build products outside build/ (lang=, extra= and module= reach a sh command line or a path)."""

    HEAD = "/* LBPMATCH module=EBOOT.BIN start=0x08804764 end=0x08804770 symbol=FUN_08804764 {} */\nint FUN_08804764(void) {{ return 0; }}\n"

    def write(self, d: Path, keys: str) -> Path:
        p = d / "FUN_08804764.c"
        p.write_text(self.HEAD.format(keys), encoding="utf-8")
        return p

    def test_header_values_that_are_not_plain_are_refused(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            for keys in ('lang="c99; touch /tmp/x; true" cc=mwcc219',
                         'lang=c99 cc=gcc410-Os extra="-O2; touch /tmp/x; true"',
                         'lang=c99 cc=gcc410-Os extra="-O2 $(touch${IFS}/tmp/x)"',
                         'lang=c99 cc=gcc410-Os extra=-I/etc',
                         'module=../../outside lang=c99'):
                text = self.HEAD.format(keys)
                if keys.startswith("module="):
                    text = text.replace("module=EBOOT.BIN ", "")
                p = Path(tmp) / "FUN_08804764.c"
                p.write_text(text, encoding="utf-8")
                with self.subTest(keys=keys), self.assertRaises(ValueError):
                    M.parse_header(p)

    def test_plain_header_values_are_kept(self) -> None:
        with tempfile.TemporaryDirectory() as tmp:
            h = M.parse_header(self.write(Path(tmp), 'lang=c++ cc=gcc410-Os extra="-fno-common -mno-gpopt"'))
            self.assertEqual((h["module"], h["lang"]), ("EBOOT.BIN", "c++"))
            self.assertEqual(M.extra_args(h), "-fno-common -mno-gpopt")

    @unittest.skipIf(os.name == "nt", "runs the compile script with the host's sh")
    def test_compile_step_runs_no_header_command(self) -> None:
        """The whole compile step, with `sh` standing in for wsl.exe: an injected header command leaves no marker."""
        with tempfile.TemporaryDirectory() as tmp:
            tmp = Path(tmp)
            marker = tmp / "marker"
            for name in ("a", "b"):
                (tmp / name).mkdir()
            srcs = [self.write(tmp / name, keys) for name, keys in (
                ("a", f'lang=c99 cc=gcc410-Os extra="-O2; touch {marker}; true"'),
                ("b", f'lang="c99; touch {marker}; true" cc=mwcc219'))]

            def run_local(lines, name, native=None):
                script = tmp / f"{name}.sh"
                script.write_text("\n".join(["#!/bin/sh"] + ([f"export N={native}"] if native else []) + lines) + "\n")
                return subprocess.run(["sh", str(script)], capture_output=True).returncode

            env = {"LBPMATCH_BUILD_ROOT": str(tmp / "build"), "LBP_IN_MEMORY": "0", "LBP_GCC_HOME": str(tmp / "none"),
                   "LBP_GCC4_HOME": str(tmp / "none"), "LBP_MWCC_NATIVE": str(tmp / "none")}
            for p in srcs:
                with self.subTest(source=p.parent.name), patch.dict(os.environ, env), \
                        patch.object(M, "to_wsl", lambda q: str(Path(q).resolve())), \
                        patch.object(M, "run_wsl", run_local), patch.object(M, "_gcc_profiles", None), \
                        patch.object(sys, "argv", ["lbpmatch.py", "--quiet", str(p)]):
                    try:
                        M.main()
                    except (Exception, SystemExit):
                        pass   # no toolchain here: the run stops at the header (fixed) or after the compile step
                    self.assertFalse(marker.exists(), f"header of {p.parent.name} ran a command in the compile step")

    def test_source_file_name_with_shell_characters_reaches_the_shell_as_one_word(self) -> None:
        """A source named with a space, a quote, `;` and `$(...)`: every compile and link line keeps each path that
        carries the name one shell word (before this check the link line pasted the build directory unquoted, so the
        name ran `touch` when the link step ran)."""
        import os
        name = "it's a ;x$(touch MARKER).c"
        with tempfile.TemporaryDirectory() as d:
            tmp = Path(d)
            src = tmp / "src" / name
            src.parent.mkdir(parents=True)
            src.write_text("/* LBPMATCH module=EBOOT.BIN start=0x08100000 end=0x08100008 symbol=f */\n", encoding="utf-8")
            (tmp / "symbols").mkdir()
            (tmp / "symbols" / "EBOOT.BIN.txt").write_text("", encoding="utf-8")
            build_root = tmp / "build"
            seen: dict = {}

            class LinkSeen(Exception):
                pass

            def fake_run_wsl(lines, step, native=None):
                if step == "compile":
                    seen["compile"] = next((tmp / "build").glob("compile.*.jobs")).read_text(encoding="utf-8").splitlines()
                    seen["out"] = out = next((build_root / "EBOOT.BIN").iterdir())
                    (out / "obj.o").write_bytes(tiny_object([("f", b"\x08\x00\xe0\x03\x00\x00\x00\x00")]))
                    return 0
                seen["link"] = list(lines)
                raise LinkSeen

            with patch.dict(os.environ, {"LBP_GCC_HOME": "/fixture/gcc", "LBP_GCC4_HOME": "/fixture/gcc4",
                                         "LBPMATCH_BUILD_ROOT": str(build_root), "LBP_IN_MEMORY": "0"}), \
                    patch.object(M, "_gcc_profiles", None), patch.object(M, "ROOT", tmp), \
                    patch.object(M, "pspdev_bin", return_value="/fixture/pspdev"), \
                    patch.object(M, "run_wsl", side_effect=fake_run_wsl), \
                    patch.object(sys, "argv", ["lbpmatch.py", "--quiet", str(src)]):
                with self.assertRaises(LinkSeen):
                    M.main()
            self.assertEqual(len(seen["compile"]), 1)
            self.assertIn(name, shell_words(seen["compile"][0]))
            self.assertIn(M.to_wsl(src), shell_words(seen["compile"][0]))
            link, out = shell_words(seen["link"][0]), seen["out"]
            self.assertTrue(out.name.startswith("src__it's a ;x$(touch MARKER)__"), out.name)
            for f in ("linked.elf", "obj.o", "syms.ld", "link.log", "text.bin"):
                self.assertIn(M.to_wsl(out / f), link, f)


if __name__ == "__main__":
    unittest.main()
