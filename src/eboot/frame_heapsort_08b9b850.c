/* LBPMATCH module=EBOOT.BIN start=0x08b9b850 end=0x08b9b928 symbol=frame_heapsort lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2-fde.c function frame_heapsort, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind_fde.h"

void
frame_heapsort (struct object *ob, fde_compare_t fde_compare,
                struct fde_vector *erratic)
{
  const fde ** a = erratic->array;
  size_t n = erratic->count;
  int m;
  for (m = n/2-1; m >= 0; --m)
    frame_downheap (ob, fde_compare, a, m, n);
  for (m = n-1; m >= 1; --m)
    {
      do { const fde * tmp = a[0]; a[0] = a[m]; a[m] = tmp; } while (0);
      frame_downheap (ob, fde_compare, a, 0, m);
    }
}
