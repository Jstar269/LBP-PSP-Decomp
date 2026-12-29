/* LBPMATCH module=EBOOT.BIN start=0x08b9b72c end=0x08b9b850 symbol=frame_downheap lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2-fde.c function frame_downheap, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind_fde.h"

void
frame_downheap (struct object *ob, fde_compare_t fde_compare, const fde **a,
                int lo, int hi)
{
  int i, j;
  for (i = lo, j = 2*i+1;
       j < hi;
       j = 2*i+1)
    {
      if (j+1 < hi && fde_compare (ob, a[j], a[j+1]) < 0)
        ++j;
      if (fde_compare (ob, a[i], a[j]) < 0)
        {
          do { const fde * tmp = a[i]; a[i] = a[j]; a[j] = tmp; } while (0);
          i = j;
        }
      else
        break;
    }
}
