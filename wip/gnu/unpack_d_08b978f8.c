/* LBPMATCH module=EBOOT.BIN start=0x08b978f8 end=0x08b97a24 symbol=__unpack_d lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function __unpack_d, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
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
void
__unpack_d (FLO_union_type * src, fp_number_type * dst)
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
          dst->normal_exp = exp - 1023 + 1;
          fraction <<= 8L;
          dst->class = CLASS_NUMBER;
          while (fraction < ((fractype)1<<(52 +8L)))
            {
              fraction <<= 1;
              dst->normal_exp--;
            }
          dst->fraction.ll = fraction;
        }
    }
  else if (!0 && exp == (0x7ff))
    {
      if (fraction == 0)
        {
          dst->class = CLASS_INFINITY;
        }
      else
        {
          if (fraction & 0x8000000000000LL)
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
      dst->normal_exp = exp - 1023;
      dst->class = CLASS_NUMBER;
      dst->fraction.ll = (fraction << 8L) | ((fractype)1<<(52 +8L));
    }
}
