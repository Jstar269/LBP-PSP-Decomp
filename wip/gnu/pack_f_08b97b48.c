/* LBPMATCH module=EBOOT.BIN start=0x08b97b48 end=0x08b97cd0 symbol=__pack_f lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function __pack_f, preprocessed and cut down to this function: identified by its place in the library and 388 bytes, the retail function has 392; compared 2026-12-28 (lbplibrary.py): 97 words for 98, 64 differ outside relocations.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#define FLOAT
#include "lbp/gnu/fp_bit.h"

FLO_type
__pack_f ( fp_number_type * src)
{
  FLO_union_type dst;
  fractype fraction = src->fraction.ll;
  int sign = src->sign;
  int exp = 0;
  if (0 && (isnan (src) || isinf (src)))
    {
      exp = (0xff);
      fraction = ((fractype) 1 << 23) - 1;
    }
  else if (isnan (src))
    {
      exp = (0xff);
      if (src->class == CLASS_QNAN || 1)
        {
          fraction |= 0x100000L;
        }
    }
  else if (isinf (src))
    {
      exp = (0xff);
      fraction = 0;
    }
  else if (iszero (src))
    {
      exp = 0;
      fraction = 0;
    }
  else if (fraction == 0)
    {
      exp = 0;
    }
  else
    {
      if (src->normal_exp < (-(127)+1))
        {
          int shift = (-(127)+1) - src->normal_exp;
          exp = 0;
          if (shift > 32 - 7L)
            {
              fraction = 0;
            }
          else
            {
              int lowbit = (fraction & (((fractype)1 << shift) - 1)) ? 1 : 0;
              fraction = (fraction >> shift) | lowbit;
            }
          if ((fraction & 0x7f) == 0x40)
            {
              if ((fraction & (1 << 7L)))
                fraction += 0x3f + 1;
            }
          else
            {
              fraction += 0x3f;
            }
          if (fraction >= ((fractype)1<<(23 +7L)))
            {
              exp += 1;
            }
          fraction >>= 7L;
        }
      else if (!0
               && src->normal_exp > 127)
        {
          exp = (0xff);
          fraction = 0;
        }
      else
        {
          exp = src->normal_exp + 127;
          if (!0)
            {
              if ((fraction & 0x7f) == 0x40)
                {
                  if (fraction & (1 << 7L))
                    fraction += 0x3f + 1;
                }
              else
                {
                  fraction += 0x3f;
                }
              if (fraction >= ((fractype)1<<(23 +1+7L)))
                {
                  fraction >>= 1;
                  exp += 1;
                }
            }
          fraction >>= 7L;
          if (0 && exp > (0xff))
            {
              exp = (0xff);
              fraction = ((fractype) 1 << 23) - 1;
            }
        }
    }
  dst.bits.fraction = fraction;
  dst.bits.exp = exp;
  dst.bits.sign = sign;
  return dst.value;
}
