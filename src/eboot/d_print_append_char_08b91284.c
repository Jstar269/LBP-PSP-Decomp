/* LBPMATCH module=EBOOT.BIN start=0x08b91284 end=0x08b912fc symbol=d_print_append_char lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_print_append_char, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

void
d_print_append_char (struct d_print_info *dpi, int c)
{
  if (dpi->buf != ((void *)0))
    {
      if (dpi->len >= dpi->alc)
        {
          d_print_resize (dpi, 1);
          if (dpi->buf == ((void *)0))
            return;
        }
      dpi->buf[dpi->len] = c;
      ++dpi->len;
    }
}
