/* LBPMATCH module=EBOOT.BIN start=0x08b910ac end=0x08b911f4 symbol=d_template_args lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_template_args, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

struct demangle_component *
d_template_args (struct d_info *di)
{
  struct demangle_component *hold_last_name;
  struct demangle_component *al;
  struct demangle_component **pal;
  hold_last_name = di->last_name;
  if ((*((di)->n++)) != 'I')
    return ((void *)0);
  al = ((void *)0);
  pal = &al;
  while (1)
    {
      struct demangle_component *a;
      a = d_template_arg (di);
      if (a == ((void *)0))
        return ((void *)0);
      *pal = d_make_comp (di, DEMANGLE_COMPONENT_TEMPLATE_ARGLIST, a, ((void *)0));
      if (*pal == ((void *)0))
        return ((void *)0);
      pal = &((*pal)->u.s_binary.right);
      if ((*((di)->n)) == 'E')
        {
          ((di)->n += (1));
          break;
        }
    }
  di->last_name = hold_last_name;
  return al;
}
