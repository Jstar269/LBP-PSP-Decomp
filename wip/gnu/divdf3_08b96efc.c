/* LBPMATCH module=EBOOT.BIN start=0x08b96efc end=0x08b9715c symbol=__divdf3 lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function __divdf3, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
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
extern const fp_number_type __thenan_df;
__inline__

static fp_number_type *
nan (void)
{
  return (fp_number_type *) (& __thenan_df);
}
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
