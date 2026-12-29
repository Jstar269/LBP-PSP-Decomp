/* LBPMATCH module=EBOOT.BIN start=0x08b96efc end=0x08b9715c symbol=__divdf3 lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function __divdf3, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/fp_bit.h"

extern FLO_type __pack_d ( fp_number_type * );

static __inline__ __attribute__ ((__always_inline__)) fp_number_type *
_fpdiv_parts (fp_number_type * a,
              fp_number_type * b)
{
  fractype bit;
  fractype numerator;
  fractype denominator;
  fractype quotient;
  if (isnan (a))
    {
      return a;
    }
  if (isnan (b))
    {
      return b;
    }
  a->sign = a->sign ^ b->sign;
  if (isinf (a) || iszero (a))
    {
      if (a->class == b->class)
        return nan ();
      return a;
    }
  if (isinf (b))
    {
      a->fraction.ll = 0;
      a->normal_exp = 0;
      return a;
    }
  if (iszero (b))
    {
      a->class = CLASS_INFINITY;
      return a;
    }
  {
    a->normal_exp = a->normal_exp - b->normal_exp;
    numerator = a->fraction.ll;
    denominator = b->fraction.ll;
    if (numerator < denominator)
      {
        numerator *= 2;
        a->normal_exp--;
      }
    bit = ((fractype)1<<(52 +8L));
    quotient = 0;
    while (bit)
      {
        if (numerator >= denominator)
          {
            quotient |= bit;
            numerator -= denominator;
          }
        bit >>= 1;
        numerator *= 2;
      }
    if (!0 && (quotient & 0xff) == 0x80)
      {
        if (quotient & (1 << 8L))
          {
          }
        else if (numerator)
          {
            quotient += 0x7f + 1;
            quotient &= ~(fractype) 0xff;
          }
      }
    a->fraction.ll = quotient;
    return (a);
  }
}
FLO_type
__divdf3 (FLO_type arg_a, FLO_type arg_b)
{
  fp_number_type a;
  fp_number_type b;
  fp_number_type *res;
  FLO_union_type au, bu;
  au.value = arg_a;
  bu.value = arg_b;
  __unpack_d (&au, &a);
  __unpack_d (&bu, &b);
  res = _fpdiv_parts (&a, &b);
  return __pack_d (res);
}
