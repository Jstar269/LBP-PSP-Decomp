/* LBPMATCH module=EBOOT.BIN start=0x08b8c8a0 end=0x08b8c97c symbol=_ZNSs12_S_constructIPcEES0_T_S1_RKSaIcESt20forward_iterator_tag lang=c++ cc=gcc404x-O2 lits=pool */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/src/string-inst.cc function char* std::basic_string<char, std::char_traits<char>, std::allocator<char> >::_S_construct<char*>(char*, char*, std::allocator<char> const&, std::forward_iterator_tag), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2003 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/string.h"

namespace std {
template
    char*
    string::_S_construct(char*, char*, const allocator<char>&, forward_iterator_tag);
}
