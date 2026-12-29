/* LBPMATCH module=EBOOT.BIN start=0x08b97510 end=0x08b975e8 symbol=__unpack_f lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function __unpack_f, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; compared 2026-12-28 (lbplibrary.py): 54 words for 54, 1 differ outside relocations.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#define FLOAT
#include "lbp/gnu/fp_bit.h"

void
__unpack_f (FLO_union_type * src, fp_number_type * dst)
{
  fractype fraction;
  int exp;
  int sign;
  fraction = src->bits.fraction;
  exp = src->bits.exp;
  sign = src->bits.sign;
  dst->sign = sign;
  if (exp == 0)
    {
      if (fraction == 0
          )
        {
          dst->class = CLASS_ZERO;
        }
      else
        {
          dst->normal_exp = exp - 127 + 1;
          fraction <<= 7L;
          dst->class = CLASS_NUMBER;
          while (fraction < ((fractype)1<<(23 +7L)))
            {
              fraction <<= 1;
              dst->normal_exp--;
            }
          dst->fraction.ll = fraction;
        }
    }
  else if (!0 && exp == (0xff))
    {
      if (fraction == 0)
        {
          dst->class = CLASS_INFINITY;
        }
      else
        {
          if (fraction & 0x100000L)
            {
              dst->class = CLASS_QNAN;
            }
          else
            {
              dst->class = CLASS_SNAN;
            }
          dst->fraction.ll = fraction;
        }
    }
  else
    {
      dst->normal_exp = exp - 127;
      dst->class = CLASS_NUMBER;
      dst->fraction.ll = (fraction << 7L) | ((fractype)1<<(23 +7L));
    }
}
