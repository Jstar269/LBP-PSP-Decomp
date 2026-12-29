/* LBPMATCH module=EBOOT.BIN start=0x08b8fb5c end=0x08b8ff10 symbol=d_name lang=c99 cc=gcc404xs-O2 lits=pool */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_name, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

struct demangle_component *
d_name (struct d_info *di)
{
  char peek = (*((di)->n));
  struct demangle_component *dc;
  switch (peek)
    {
    case 'N':
      return d_nested_name (di);
    case 'Z':
      return d_local_name (di);
    case 'S':
      {
        int subst;
        if (((di)->n[1]) != 't')
          {
            dc = d_substitution (di, 0);
            subst = 1;
          }
        else
          {
            ((di)->n += (2));
            dc = d_make_comp (di, DEMANGLE_COMPONENT_QUAL_NAME,
                              d_make_name (di, "std", 3),
                              d_unqualified_name (di));
            di->expansion += 3;
            subst = 0;
          }
        if ((*((di)->n)) != 'I')
          {
          }
        else
          {
            if (! subst)
              {
                if (! d_add_substitution (di, dc))
                  return ((void *)0);
              }
            dc = d_make_comp (di, DEMANGLE_COMPONENT_TEMPLATE, dc,
                              d_template_args (di));
          }
        return dc;
      }
    default:
      dc = d_unqualified_name (di);
      if ((*((di)->n)) == 'I')
        {
          if (! d_add_substitution (di, dc))
            return ((void *)0);
          dc = d_make_comp (di, DEMANGLE_COMPONENT_TEMPLATE, dc,
                            d_template_args (di));
        }
      return dc;
    }
}
