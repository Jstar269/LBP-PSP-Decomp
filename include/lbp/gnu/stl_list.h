#ifndef LBP_GNU_STL_LIST_H
#define LBP_GNU_STL_LIST_H

/* Declarations for the list nodes of std::list, from GCC 4.0.4, preprocessed and cut down to what the sources that
   include this file need:
     libstdc++-v3/include/bits/stl_list.h, Copyright (C) 2001-2005 Free Software Foundation, Inc.;
       Copyright (c) 1994 Hewlett-Packard Company; Copyright (c) 1996,1997 Silicon Graphics Computer Systems, Inc.
   GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */

namespace std {
struct _List_node_base
  {
    _List_node_base* _M_next;
    _List_node_base* _M_prev;
    static void
    swap(_List_node_base& __x, _List_node_base& __y);
    void
    transfer(_List_node_base * const __first,
             _List_node_base * const __last);
    void
    reverse();
    void
    hook(_List_node_base * const __position);
    void
    unhook();
  };
}

#endif
