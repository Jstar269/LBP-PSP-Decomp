/* LBPMATCH module=EBOOT.BIN start=0x08b8fa74 end=0x08b8fb14 symbol=d_call_offset lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_call_offset, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

int
d_call_offset (struct d_info *di, int c)
{
  if (c == '\0')
    c = (*((di)->n++));
  if (c == 'h')
    d_number (di);
  else if (c == 'v')
    {
      d_number (di);
      if ((*((di)->n++)) != '_')
        return 0;
      d_number (di);
    }
  else
    return 0;
  if ((*((di)->n++)) != '_')
    return 0;
  return 1;
}
