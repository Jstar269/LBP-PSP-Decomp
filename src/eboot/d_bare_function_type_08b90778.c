/* LBPMATCH module=EBOOT.BIN start=0x08b90778 end=0x08b908c0 symbol=d_bare_function_type lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_bare_function_type, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

struct demangle_component *
d_bare_function_type (struct d_info *di, int has_return_type)
{
  struct demangle_component *return_type;
  struct demangle_component *tl;
  struct demangle_component **ptl;
  return_type = ((void *)0);
  tl = ((void *)0);
  ptl = &tl;
  while (1)
    {
      char peek;
      struct demangle_component *type;
      peek = (*((di)->n));
      if (peek == '\0' || peek == 'E')
        break;
      type = d_type (di);
      if (type == ((void *)0))
        return ((void *)0);
      if (has_return_type)
        {
          return_type = type;
          has_return_type = 0;
        }
      else
        {
          *ptl = d_make_comp (di, DEMANGLE_COMPONENT_ARGLIST, type, ((void *)0));
          if (*ptl == ((void *)0))
            return ((void *)0);
          ptl = &((*ptl)->u.s_binary.right);
        }
    }
  if (tl == ((void *)0))
    return ((void *)0);
  if (((tl)->u.s_binary.right) == ((void *)0)
      && ((tl)->u.s_binary.left)->type == DEMANGLE_COMPONENT_BUILTIN_TYPE
      && ((tl)->u.s_binary.left)->u.s_builtin.type->print == D_PRINT_VOID)
    {
      di->expansion -= ((tl)->u.s_binary.left)->u.s_builtin.type->len;
      tl = ((void *)0);
    }
  return d_make_comp (di, DEMANGLE_COMPONENT_FUNCTION_TYPE, return_type, tl);
}
