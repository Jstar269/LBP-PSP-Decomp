/* LBPMATCH module=EBOOT.BIN start=0x08b88fac end=0x08b88fc8 symbol=_ZNSt15_List_node_base4hookEPS_ lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/src/list.cc function std::_List_node_base::hook(std::_List_node_base*), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003 Free Software Foundation, Inc.; Copyright (c) 1994 Hewlett-Packard Company;
   Copyright (c) 1996,1997 Silicon Graphics Computer Systems, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/stl_list.h"

namespace std {
void
  _List_node_base::hook(_List_node_base* const __position)
  {
    this->_M_next = __position;
    this->_M_prev = __position->_M_prev;
    __position->_M_prev->_M_next = this;
    __position->_M_prev = this;
  }
}
