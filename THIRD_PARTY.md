# Third-party material

This file lists the third-party code that is **in** this repository, the third-party components that are **present
in the retail game** (and so may be reconstructed here), and the third-party tools that are **needed to build and
verify but are not included**. The project's own work is CC0-1.0, a public-domain dedication (GPL-3.0-or-later until
2026-11-23; the revisions published before then remain available under it), except where it derives from GPL code:
the GNU libstdc++/libsupc++ reconstructions and the GCC build kit in `toolchain/gcc4/` stay GPL-3.0-or-later.
`REUSE.toml` maps every file to its licence and `LICENSES/` holds the texts (`python tools/lbpreuse.py check`).

## In the repository

### newlib (C library function sources)

*newlib* (<https://sourceware.org/newlib/>) is the C library the game links. Its files carry BSD-style and other
permissive notices, kept in each source. The library sources in `src/` are the upstream files preprocessed with their
comments kept (`tools/lbpnewlib.py`); `third_party/newlib/README.md` lists every one with its release, upstream file
and terms, and `LICENSES/LicenseRef-Newlib-*` hold the texts.

### zlib 1.2.3

The game links Sony's reduced build of zlib 1.2.3 ("1.2.3.f-minzlib"). The zlib sources in `src/` (`zlib_*.c`) are
zlib 1.2.3's own code (<https://zlib.net/>, `zlib-1.2.3.tar.gz`, MD5 `debc62758716a169df9f62e6ab2bc634`), with
the changes Sony's build shows reconstructed and marked in each file's note. They keep zlib's notice:
Copyright (C) 1995-2005 Jean-loup Gailly and Mark Adler, under the zlib licence (`LICENSES/Zlib.txt`).

### TinyXML

The game links TinyXML (<https://sourceforge.net/projects/tinyxml/>), a small XML parser. What shows it: its error
texts are in the executable, and the functions from 0x08842ef4 on fit its classes (method tables, order of the
functions, fields). The exact release is not known. The class `TiXmlPrinter` is there, which 2.4.3 does not have, and
it escapes text, which 2.5.3 and 2.6.0 do and 2.5.1 and 2.5.2 do not.

123 sources in `src/` and the header `include/lbp/tinyxml.h` reconstruct such functions; the TinyXML block in
`REUSE.toml` lists them. None of them is an original file of TinyXML: they were written from the game's disassembly or
its pseudocode, or cloned from another source here, as their notes say, and most names and types in them are the
project's. The header and the sources that include it take the names of TinyXML's classes, methods and fields and
follow its code as far as the disassembly bears it out; five parser sources follow the statements of its
`tinyxmlparser.cpp` closely, and their notes say so. They are under the zlib licence. 31 more files (22 sources,
five near misses in `wip/` and four headers) hold the game's own code with a member of TinyXML compiled into it (the
document destructor, in one source the string's `c_str()`); they keep their licence and are under the zlib licence
as well. `LICENSES/Zlib.txt` holds TinyXML's notice: "Original code
(2.0 and earlier )copyright (c) 2000-2006 Lee Thomason (www.grinninglizard.com)", and for its string class "Original
file by Yves Berquin." Its readme names Lee Thomason, Yves Berquin and Andrew Ellerton as authors. Four of the sources
are clones of two of the project's own destructors and are under CC0-1.0 and the zlib licence. The files published
before 2026-12-27 were given as CC0-1.0, without the notice.

### GNU libstdc++ / libsupc++ (GCC 4.0)

The game links GCC 4.0's C++ runtime library. The sources classified `libstdc++` in `ORIGINS.json` reconstruct
functions of it (the address range with `.eh_frame` frame descriptions; `data/origin-regions.json`). Upstream:
the `libstdc++-v3` directory of GCC 4.0 (<https://gcc.gnu.org/>), Copyright (C) 1997-2005 Free Software Foundation,
Inc., licensed under GPL-2.0-or-later with the libstdc++ runtime exception. The reconstructions here are distributed
under GPL-3.0-or-later, which that licence permits. They derive from GPL code, so they are not part of the CC0
dedication: the project's own contribution to them stays GPL-3.0-or-later. The headers in `include/lbp/` that
describe libstdc++-style layouts (the red-black tree node, the copy-on-write string) were written from the game's
machine code and hold no libstdc++ text: they are the project's own work, under CC0-1.0 (owner decision 2026-11-23).

Since 2026-12-28 the region also has sources that are not reconstructions: 170 files in `src/eboot/`, the near misses in
`wip/gnu/` and the headers in `include/lbp/gnu/` are GCC 4.0.4's own text (`gcc-4.0.4.tar.bz2`), preprocessed and cut
down to one function each. Their notes begin with "Library source:" and the library's name. They come from `libstdc++-v3/`, from libiberty's `cp-demangle.c`, and from libgcc (class `libgcc`: `gcc/libgcc2.c`,
`gcc/config/fp-bit.c`, `gcc/unwind-dw2.c`, `gcc/unwind-dw2-fde.c` and the headers they include). Each file names its
upstream file and copyright line; `third_party/gcc/NOTICES.md` holds the notices themselves and `third_party/gcc/COPYING`
the licence. The text is Copyright (C) Free Software Foundation, Inc., GPL-2.0-or-later, nearly all of it with an
exception for linking, and is distributed here under GPL-3.0-or-later; the parts that come from the Standard Template
Library are also Copyright (c) 1994 Hewlett-Packard Company and 1996,1997 Silicon Graphics Computer Systems, Inc. The
thread layer (`include/lbp/gnu/gthr.h`) is the project's reconstruction.

The game's own code also contains members of that library's container templates (`std::vector`, `std::map`,
`std::list`), which the compiler generated for the game's types. `include/lbp/std_vector.h` and `include/lbp/std_tree.h`
write such members out, so they are GPL-3.0-or-later too, and so is every source added since 2026-12-22 whose function
is such a member. `REUSE.toml` lists them.

### Reconstructed game code

Everything else in `src/` and `wip/` is the project's reconstruction of LittleBigPlanet's own code, under CC0-1.0.
The dedication covers only the project's contributions; it grants no rights in the original work of Sony Interactive
Entertainment, Media Molecule or anyone else. The repository contains no game data: no executable, no decrypted
module, no disassembly or byte dumps, no keys.

## Third-party components present in the retail game (not in this repository)

The executable also links Sony SDK code: Sony's crt0, FIOS (file I/O), SCREAM audio and snd_stream, WWS pthread,
SceRT 3.04 networking (Dme, rt_cert, rt_crypt, rt_upnp), and a library built with SN Systems' SNC compiler. Its
reconstructions are kept out of this repository (`ORIGINS.json` classes `startup`, `sony-sdk`); a build takes those
functions from the user's own executable.

## Needed, not included

- The game: your own copy of LittleBigPlanet (PSP, UCUS98744 v2.00) and a way to decrypt its executable locally.
- GCC 4.0.x / 4.1.0 built for the PSP with the pspdev Allegrex patch and this project's measured changes:
  `toolchain/gcc4/` builds them from the GNU and pspdev sources (GPL; the project's patches and scripts are in that
  directory and stay GPL-3.0-or-later). Some of the patches come from two other decompilations, Invizimals
  (GPL-3.0-or-later, one with a BSD-3-Clause `qsort`) and Monster Hunter Freedom Unite (CC0-1.0):
  `toolchain/gcc4/README.md` names them.
- The decomp.me PSP compiler kits (psp-gcc 1.3.1 and 1.7.1, whose binutils 2.14 assembler the GCC 4 builds use;
  SN Systems SNC 1.2.7503 for a few objects), from the decomp community's compiler archive. They are proprietary
  Sony / SN Systems software and are never included here.
- PSPDEV binutils (`psp-ld`, `psp-objcopy`, `psp-objdump`), GPL, from <https://github.com/pspdev>.
