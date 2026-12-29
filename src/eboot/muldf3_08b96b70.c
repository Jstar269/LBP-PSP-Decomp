/* LBPMATCH module=EBOOT.BIN start=0x08b96b70 end=0x08b96efc symbol=__muldf3 lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function __muldf3, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/fp_bit.h"

extern FLO_type __pack_d ( fp_number_type * );

static __inline__ __attribute__ ((__always_inline__)) fp_number_type *
_fpmul_parts ( fp_number_type * a,
               fp_number_type * b,
               fp_number_type * tmp)
{
  fractype low = 0;
  fractype high = 0;
  if (isnan (a))
    {
      a->sign = a->sign != b->sign;
      return a;
    }
  if (isnan (b))
    {
      b->sign = a->sign != b->sign;
      return b;
    }
  if (isinf (a))
    {
      if (iszero (b))
        return nan ();
      a->sign = a->sign != b->sign;
      return a;
    }
  if (isinf (b))
    {
      if (iszero (a))
        {
          return nan ();
        }
      b->sign = a->sign != b->sign;
      return b;
    }
  if (iszero (a))
    {
      a->sign = a->sign != b->sign;
      return a;
    }
  if (iszero (b))
    {
      b->sign = a->sign != b->sign;
      return b;
    }
  {
    {
      USItype nl = a->fraction.ll;
      USItype nh = a->fraction.ll >> (4 * 8);
      USItype ml = b->fraction.ll;
      USItype mh = b->fraction.ll >> (4 * 8);
      UDItype pp_ll = (UDItype) ml * nl;
      UDItype pp_hl = (UDItype) mh * nl;
      UDItype pp_lh = (UDItype) ml * nh;
      UDItype pp_hh = (UDItype) mh * nh;
      UDItype res2 = 0;
      UDItype res0 = 0;
      UDItype ps_hh__ = pp_hl + pp_lh;
      if (ps_hh__ < pp_hl)
        res2 += (UDItype)1 << (4 * 8);
      pp_hl = (UDItype)(USItype)ps_hh__ << (4 * 8);
      res0 = pp_ll + pp_hl;
      if (res0 < pp_ll)
        res2++;
      res2 += (ps_hh__ >> (4 * 8)) + pp_hh;
      high = res2;
      low = res0;
    }
  }
  tmp->normal_exp = a->normal_exp + b->normal_exp
    + 64 - (52 + 8L);
  tmp->sign = a->sign != b->sign;
  while (high >= ((fractype)1<<(52 +1+8L)))
    {
      tmp->normal_exp++;
      if (high & 1)
        {
          low >>= 1;
          low |= 0x8000000000000000LL;
        }
      high >>= 1;
    }
  while (high < ((fractype)1<<(52 +8L)))
    {
      tmp->normal_exp--;
      high <<= 1;
      if (low & 0x8000000000000000LL)
        high |= 1;
      low <<= 1;
    }
  if (!0 && (high & 0xff) == 0x80)
    {
      if (high & (1 << 8L))
        {
        }
      else if (low)
        {
          high += 0x7f + 1;
          high &= ~(fractype) 0xff;
        }
    }
  tmp->fraction.ll = high;
  tmp->class = CLASS_NUMBER;
  return tmp;
}
FLO_type
__muldf3 (FLO_type arg_a, FLO_type arg_b)
{
  fp_number_type a;
  fp_number_type b;
  fp_number_type tmp;
  fp_number_type *res;
  FLO_union_type au, bu;
  au.value = arg_a;
  bu.value = arg_b;
  __unpack_d (&au, &a);
  __unpack_d (&bu, &b);
  res = _fpmul_parts (&a, &b, &tmp);
  return __pack_d (res);
}
