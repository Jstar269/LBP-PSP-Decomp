/* LBPMATCH module=EBOOT.BIN start=0x08b9674c end=0x08b96a8c symbol=_fpadd_parts lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function _fpadd_parts, preprocessed and cut down to this function: identified by its place in the library and 836 bytes, the retail function has 832; not compared with the retail code yet.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
typedef int DItype __attribute__ ((mode (DI)));
typedef unsigned int USItype __attribute__ ((mode (SI)));
typedef unsigned int UDItype __attribute__ ((mode (DI)));
typedef UDItype fractype;
typedef USItype halffractype;
typedef DItype intfrac;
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
fp_number_type *
_fpadd_parts (fp_number_type * a,
              fp_number_type * b,
              fp_number_type * tmp)
{
  intfrac tfraction;
  int a_normal_exp;
  int b_normal_exp;
  fractype a_fraction;
  fractype b_fraction;
  if (isnan (a))
    {
      return a;
    }
  if (isnan (b))
    {
      return b;
    }
  if (isinf (a))
    {
      if (isinf (b) && a->sign != b->sign)
        return nan ();
      return a;
    }
  if (isinf (b))
    {
      return b;
    }
  if (iszero (b))
    {
      if (iszero (a))
        {
          *tmp = *a;
          tmp->sign = a->sign & b->sign;
          return tmp;
        }
      return a;
    }
  if (iszero (a))
    {
      return b;
    }
  {
    int diff;
    a_normal_exp = a->normal_exp;
    b_normal_exp = b->normal_exp;
    a_fraction = a->fraction.ll;
    b_fraction = b->fraction.ll;
    diff = a_normal_exp - b_normal_exp;
    if (diff < 0)
      diff = -diff;
    if (diff < 64)
      {
        while (a_normal_exp > b_normal_exp)
          {
            b_normal_exp++;
            { b_fraction = (b_fraction & 1) | (b_fraction >> 1); };
          }
        while (b_normal_exp > a_normal_exp)
          {
            a_normal_exp++;
            { a_fraction = (a_fraction & 1) | (a_fraction >> 1); };
          }
      }
    else
      {
        if (a_normal_exp > b_normal_exp)
          {
            b_normal_exp = a_normal_exp;
            b_fraction = 0;
          }
        else
          {
            a_normal_exp = b_normal_exp;
            a_fraction = 0;
          }
      }
  }
  if (a->sign != b->sign)
    {
      if (a->sign)
        {
          tfraction = -a_fraction + b_fraction;
        }
      else
        {
          tfraction = a_fraction - b_fraction;
        }
      if (tfraction >= 0)
        {
          tmp->sign = 0;
          tmp->normal_exp = a_normal_exp;
          tmp->fraction.ll = tfraction;
        }
      else
        {
          tmp->sign = 1;
          tmp->normal_exp = a_normal_exp;
          tmp->fraction.ll = -tfraction;
        }
      while (tmp->fraction.ll < ((fractype)1<<(52 +8L)) && tmp->fraction.ll)
        {
          tmp->fraction.ll <<= 1;
          tmp->normal_exp--;
        }
    }
  else
    {
      tmp->sign = a->sign;
      tmp->normal_exp = a_normal_exp;
      tmp->fraction.ll = a_fraction + b_fraction;
    }
  tmp->class = CLASS_NUMBER;
  if (tmp->fraction.ll >= ((fractype)1<<(52 +1+8L)))
    {
      { tmp->fraction.ll = (tmp->fraction.ll & 1) | (tmp->fraction.ll >> 1); };
      tmp->normal_exp++;
    }
  return tmp;
}
