/* LBPMATCH module=EBOOT.BIN start=0x08b8f950 end=0x08b8fa74 symbol=d_source_name lang=c99 cc=gcc404xs-O2 lits=pool */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_source_name, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

struct demangle_component *
d_source_name (struct d_info *di)
{
  long len;
  struct demangle_component *ret;
  len = d_number (di);
  if (len <= 0)
    return ((void *)0);
  ret = d_identifier (di, len);
  di->last_name = ret;
  return ret;
}
