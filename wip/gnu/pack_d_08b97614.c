/* LBPMATCH module=EBOOT.BIN start=0x08b97614 end=0x08b978f8 symbol=__pack_d lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function __pack_d, preprocessed and cut down to this function: identified by its place in the library and 736 bytes, the retail function has 740; not compared with the retail code yet.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
typedef float DFtype __attribute__ ((mode (DF)));
typedef unsigned int USItype __attribute__ ((mode (SI)));
typedef unsigned int UDItype __attribute__ ((mode (DI)));
typedef UDItype fractype;
typedef USItype halffractype;
typedef DFtype FLO_type;
typedef enum
{
  CLASS_SNAN,
  CLASS_QNAN,
  CLASS_ZERO,
  CLASS_NUMBER,
  CLASS_INFINITY
} fp_class_type;

typedef struct
{
  fp_class_type class;
  unsigned int sign;
  int normal_exp;
  union
    {
      fractype ll;
      halffractype l[2];
    } fraction;
} fp_number_type;
typedef union
{
  FLO_type value;
  fractype value_raw;
  halffractype words[2];
  struct
    {
      fractype fraction:52 __attribute__ ((packed));
      unsigned int exp:11 __attribute__ ((packed));
      unsigned int sign:1 __attribute__ ((packed));
    }
  bits;
}
FLO_union_type;
__inline__

static int
isnan ( fp_number_type * x)
{
  return x->class == CLASS_SNAN || x->class == CLASS_QNAN;
}
__inline__

static int
isinf ( fp_number_type * x)
{
  return x->class == CLASS_INFINITY;
}
__inline__

static int
iszero ( fp_number_type * x)
{
  return x->class == CLASS_ZERO;
}
FLO_type
__pack_d ( fp_number_type * src)
{
  FLO_union_type dst;
  fractype fraction = src->fraction.ll;
  int sign = src->sign;
  int exp = 0;
  if (0 && (isnan (src) || isinf (src)))
    {
      exp = (0x7ff);
      fraction = ((fractype) 1 << 52) - 1;
    }
  else if (isnan (src))
    {
      exp = (0x7ff);
      if (src->class == CLASS_QNAN || 1)
        {
          fraction |= 0x8000000000000LL;
        }
    }
  else if (isinf (src))
    {
      exp = (0x7ff);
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
      if (src->normal_exp < (-(1023)+1))
        {
          int shift = (-(1023)+1) - src->normal_exp;
          exp = 0;
          if (shift > 64 - 8L)
            {
              fraction = 0;
            }
          else
            {
              int lowbit = (fraction & (((fractype)1 << shift) - 1)) ? 1 : 0;
              fraction = (fraction >> shift) | lowbit;
            }
          if ((fraction & 0xff) == 0x80)
            {
              if ((fraction & (1 << 8L)))
                fraction += 0x7f + 1;
            }
          else
            {
              fraction += 0x7f;
            }
          if (fraction >= ((fractype)1<<(52 +8L)))
            {
              exp += 1;
            }
          fraction >>= 8L;
        }
      else if (!0
               && src->normal_exp > 1023)
        {
          exp = (0x7ff);
          fraction = 0;
        }
      else
        {
          exp = src->normal_exp + 1023;
          if (!0)
            {
              if ((fraction & 0xff) == 0x80)
                {
                  if (fraction & (1 << 8L))
                    fraction += 0x7f + 1;
                }
              else
                {
                  fraction += 0x7f;
                }
              if (fraction >= ((fractype)1<<(52 +1+8L)))
                {
                  fraction >>= 1;
                  exp += 1;
                }
            }
          fraction >>= 8L;
          if (0 && exp > (0x7ff))
            {
              exp = (0x7ff);
              fraction = ((fractype) 1 << 52) - 1;
            }
        }
    }
  dst.bits.fraction = fraction;
  dst.bits.exp = exp;
  dst.bits.sign = sign;
  return dst.value;
}
