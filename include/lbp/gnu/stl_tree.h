#ifndef LBP_GNU_STL_TREE_H
#define LBP_GNU_STL_TREE_H

/* Declarations for the red-black tree nodes of std::map and std::set, from GCC 4.0.4, preprocessed and cut down to what the sources that
   include this file need:
     libstdc++-v3/include/bits/stl_tree.h, Copyright (C) 2001-2005 Free Software Foundation, Inc.;
       Copyright (c) 1994 Hewlett-Packard Company; Copyright (c) 1996,1997 Silicon Graphics Computer Systems, Inc.
   GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */

namespace std {
enum _Rb_tree_color { _S_red = false, _S_black = true };

struct _Rb_tree_node_base
  {
    typedef _Rb_tree_node_base* _Base_ptr;
    typedef const _Rb_tree_node_base* _Const_Base_ptr;
    _Rb_tree_color _M_color;
    _Base_ptr _M_parent;
    _Base_ptr _M_left;
    _Base_ptr _M_right;
    static _Base_ptr
    _S_minimum(_Base_ptr __x)
    {
      while (__x->_M_left != 0) __x = __x->_M_left;
      return __x;
    }
    static _Const_Base_ptr
    _S_minimum(_Const_Base_ptr __x)
    {
      while (__x->_M_left != 0) __x = __x->_M_left;
      return __x;
    }
    static _Base_ptr
    _S_maximum(_Base_ptr __x)
    {
      while (__x->_M_right != 0) __x = __x->_M_right;
      return __x;
    }
    static _Const_Base_ptr
    _S_maximum(_Const_Base_ptr __x)
    {
      while (__x->_M_right != 0) __x = __x->_M_right;
      return __x;
    }
  };
}

#endif
