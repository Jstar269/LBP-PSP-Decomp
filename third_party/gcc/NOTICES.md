# GCC

The game links the runtime libraries of GCC 4.0. The sources in `src/eboot/` and `wip/gnu/` whose note says
"Library source: libstdc++ (GCC 4.0.4)", "Library source: libgcc (GCC 4.0.4)" or "Library source: libiberty (GCC 4.0.4)",
and the headers in `include/lbp/gnu/` except `gthr.h`, are text of GCC 4.0.4 (`gcc-4.0.4.tar.bz2`,
<https://gcc.gnu.org/pub/gcc/releases/gcc-4.0.4/>). `COPYING` is that release's licence file, unchanged.

**What was changed, and when.** In December 2026 Jstar269 and contributors preprocessed each file for the PSP and cut it
down to one function and the declarations it needs; the comments and the notices of the files went with the rest, and
stand below instead. Repeated declarations moved to the headers. Each file says what else was changed in it. The thread
layer (`include/lbp/gnu/gthr.h`) is the project's own work, not GCC's text.

**Terms here.** The files keep their notices and are distributed under GPL-3.0-or-later, which "either version 2, or (at
your option) any later version" permits. The exceptions below are the Free Software Foundation's, for its own text; the
project adds none for its changes.

## Which notice belongs to which file

| Upstream files | Notice |
| --- | --- |
| `gcc/libgcc2.c`, `gcc/unwind-dw2.c`, `gcc/unwind-dw2.h`, `gcc/unwind-dw2-fde.c`, `gcc/unwind-dw2-fde.h`, `gcc/unwind.inc`, `gcc/unwind-pe.h`, `libiberty/cp-demangle.c`, `libiberty/cp-demangle.h` | A |
| `gcc/config/fp-bit.c` | A and B |
| `gcc/config/fp-bit.h` | the GPL with B |
| `gcc/unwind.h` | C |
| `gcc/dwarf2.h`, `include/demangle.h` | the GPL without an exception |
| everything from `libstdc++-v3/` | D |
| `libstdc++-v3/src/list.cc`, `src/tree.cc`, `include/bits/stl_list.h`, `stl_tree.h`, `stl_algo.h`, `stl_algobase.h`, `stl_construct.h`, `stl_iterator.h`, `allocator.h` | D and E (`allocator.h`: Silicon Graphics only; `stl_algobase.h` gives its years as 1996-1998) |

The years of each file are in the note of the source.

## A: GCC, with the libgcc exception

> GCC is free software; you can redistribute it and/or modify it
> under the terms of the GNU General Public License as published by
> the Free Software Foundation; either version 2, or (at your option)
> any later version.
>
> In addition to the permissions in the GNU General Public License, the
> Free Software Foundation gives you unlimited permission to link the
> compiled version of this file into combinations with other programs,
> and to distribute those combinations without any restriction coming
> from the use of this file.  (The General Public License restrictions
> do apply in other respects; for example, they cover modification of
> the file, and distribution when not linked into a combined
> executable.)
>
> GCC is distributed in the hope that it will be useful, but WITHOUT
> ANY WARRANTY; without even the implied warranty of MERCHANTABILITY
> or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU General Public
> License for more details.
>
> You should have received a copy of the GNU General Public License
> along with GCC; see the file COPYING.  If not, write to the Free
> Software Foundation, 59 Temple Place - Suite 330, Boston, MA
> 02111-1307, USA.

## B: fp-bit.c and fp-bit.h

> As a special exception, if you link this library with other files,
> some of which are compiled with GCC, to produce an executable,
> this library does not by itself cause the resulting executable
> to be covered by the GNU General Public License.
> This exception does not however invalidate any other reasons why
> the executable file might be covered by the GNU General Public License.

## C: gcc/unwind.h

The GPL paragraphs of A without the second one, and:

> As a special exception, if you include this header file into source
> files compiled by GCC, this header file does not by itself cause
> the resulting executable to be covered by the GNU General Public
> License.  This exception does not however invalidate any other
> reasons why the executable file might be covered by the GNU General
> Public License.

## D: the GNU ISO C++ Library, with the runtime exception

> This file is part of the GNU ISO C++ Library.  This library is free
> software; you can redistribute it and/or modify it under the
> terms of the GNU General Public License as published by the
> Free Software Foundation; either version 2, or (at your option)
> any later version.
>
> This library is distributed in the hope that it will be useful,
> but WITHOUT ANY WARRANTY; without even the implied warranty of
> MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
> GNU General Public License for more details.
>
> You should have received a copy of the GNU General Public License along
> with this library; see the file COPYING.  If not, write to the Free
> Software Foundation, 59 Temple Place - Suite 330, Boston, MA 02111-1307,
> USA.
>
> As a special exception, you may use this file as part of a free software
> library without restriction.  Specifically, if other files instantiate
> templates or use macros or inline functions from this file, or you compile
> this file and link it with other files to produce an executable, this
> file does not by itself cause the resulting executable to be covered by
> the GNU General Public License.  This exception does not however
> invalidate any other reasons why the executable file might be covered by
> the GNU General Public License.

## E: Hewlett-Packard and Silicon Graphics

> Copyright (c) 1994
> Hewlett-Packard Company
>
> Permission to use, copy, modify, distribute and sell this software
> and its documentation for any purpose is hereby granted without fee,
> provided that the above copyright notice appear in all copies and
> that both that copyright notice and this permission notice appear
> in supporting documentation.  Hewlett-Packard Company makes no
> representations about the suitability of this software for any
> purpose.  It is provided "as is" without express or implied warranty.

> Copyright (c) 1996,1997
> Silicon Graphics Computer Systems, Inc.
>
> Permission to use, copy, modify, distribute and sell this software
> and its documentation for any purpose is hereby granted without fee,
> provided that the above copyright notice appear in all copies and
> that both that copyright notice and this permission notice appear
> in supporting documentation.  Silicon Graphics makes no
> representations about the suitability of this software for any
> purpose.  It is provided "as is" without express or implied warranty.
