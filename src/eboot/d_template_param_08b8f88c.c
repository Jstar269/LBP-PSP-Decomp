/* LBPMATCH module=EBOOT.BIN start=0x08b8f88c end=0x08b8f950 symbol=d_template_param lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_template_param, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

struct demangle_component *
d_template_param (struct d_info *di)
{
  long param;
  if ((*((di)->n++)) != 'T')
    return ((void *)0);
  if ((*((di)->n)) == '_')
    param = 0;
  else
    {
      param = d_number (di);
      if (param < 0)
        return ((void *)0);
      param += 1;
    }
  if ((*((di)->n++)) != '_')
    return ((void *)0);
  ++di->did_subs;
  return d_make_template_param (di, param);
}
