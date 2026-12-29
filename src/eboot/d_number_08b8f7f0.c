/* LBPMATCH module=EBOOT.BIN start=0x08b8f7f0 end=0x08b8f88c symbol=d_number lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_number, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

long
d_number (struct d_info *di)
{
  int negative;
  char peek;
  long ret;
  negative = 0;
  peek = (*((di)->n));
  if (peek == 'n')
    {
      negative = 1;
      ((di)->n += (1));
      peek = (*((di)->n));
    }
  ret = 0;
  while (1)
    {
      if (! ((peek) >= '0' && (peek) <= '9'))
        {
          if (negative)
            ret = - ret;
          return ret;
        }
      ret = ret * 10 + peek - '0';
      ((di)->n += (1));
      peek = (*((di)->n));
    }
}
