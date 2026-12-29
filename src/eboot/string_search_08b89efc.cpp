/* LBPMATCH module=EBOOT.BIN start=0x08b89efc end=0x08b8a064 symbol=_ZSt6searchIPKcS1_PFbRS0_S2_EET_S5_S5_T0_S6_T1_ lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/src/string-inst.cc function char const* std::search<char const*, char const*, bool (*)(char const&, char const&)>(char const*, char const*, char const*, char const*, bool (*)(char const&, char const&)), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2003 Free Software Foundation, Inc.; Copyright (c) 1994 Hewlett-Packard Company;
   Copyright (c) 1996,1997 Silicon Graphics Computer Systems, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/string.h"

namespace std {
template
    const char*
    search(const char*, const char*, const char*, const char*, bool(*)(const char&, const char&));
}
