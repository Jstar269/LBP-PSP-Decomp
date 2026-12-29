/* LBPMATCH module=EBOOT.BIN start=0x08b903e8 end=0x08b9057c symbol=d_operator_name lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_operator_name, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

struct demangle_component *
d_operator_name (struct d_info *di)
{
  char c1;
  char c2;
  c1 = (*((di)->n++));
  c2 = (*((di)->n++));
  if (c1 == 'v' && ((c2) >= '0' && (c2) <= '9'))
    return d_make_extended_operator (di, c2 - '0', d_source_name (di));
  else if (c1 == 'c' && c2 == 'v')
    return d_make_comp (di, DEMANGLE_COMPONENT_CAST,
                        d_type (di), ((void *)0));
  else
    {
      int low = 0;
      int high = ((sizeof (cplus_demangle_operators)
                   / sizeof (cplus_demangle_operators[0]))
                  - 1);
      while (1)
        {
          int i;
          const struct demangle_operator_info *p;
          i = low + (high - low) / 2;
          p = cplus_demangle_operators + i;
          if (c1 == p->code[0] && c2 == p->code[1])
            return d_make_operator (di, p);
          if (c1 < p->code[0] || (c1 == p->code[0] && c2 < p->code[1]))
            high = i;
          else
            low = i + 1;
          if (low == high)
            return ((void *)0);
        }
    }
}
