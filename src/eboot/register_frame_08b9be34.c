/* LBPMATCH module=EBOOT.BIN start=0x08b9be34 end=0x08b9be80 symbol=__register_frame lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2-fde.c function __register_frame, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind_fde.h"

void
__register_frame (void *begin)
{
  struct object *ob;
  if (*(uword *) begin == 0)
    return;
  ob = malloc (sizeof (struct object));
  __register_frame_info (begin, ob);
}
