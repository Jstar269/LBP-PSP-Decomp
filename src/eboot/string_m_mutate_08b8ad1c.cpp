/* LBPMATCH module=EBOOT.BIN start=0x08b8ad1c end=0x08b8aeec symbol=_ZNSs9_M_mutateEjjj lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/src/string-inst.cc function std::basic_string<char, std::char_traits<char>, std::allocator<char> >::_M_mutate(unsigned int, unsigned int, unsigned int), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2003 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/string.h"

namespace std {
template void string::_M_mutate(string::size_type, string::size_type, string::size_type);
}
