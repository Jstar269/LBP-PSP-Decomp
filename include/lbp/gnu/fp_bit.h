#ifndef LBP_GNU_FP_BIT_H
#define LBP_GNU_FP_BIT_H

/* Declarations for libgcc's software floating point, from GCC 4.0.4, preprocessed and cut down to what the sources that
   include this file need:
     gcc/config/fp-bit.c, Copyright (C) 1994-2004 Free Software Foundation, Inc.
     gcc/config/fp-bit.h, Copyright (C) 2000-2003 Free Software Foundation, Inc.
   GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later.
   As in fp-bit.c, a source defines FLOAT for the single precision half. */

typedef float SFtype __attribute__ ((mode (SF)));
typedef float DFtype __attribute__ ((mode (DF)));
typedef int SItype __attribute__ ((mode (SI)));
typedef int DItype __attribute__ ((mode (DI)));
typedef unsigned int UHItype __attribute__ ((mode (HI)));
typedef unsigned int USItype __attribute__ ((mode (SI)));
typedef unsigned int UDItype __attribute__ ((mode (DI)));

#ifdef FLOAT
typedef USItype fractype;
typedef UHItype halffractype;
typedef SFtype FLO_type;
#else
typedef UDItype fractype;
typedef USItype halffractype;
typedef DFtype FLO_type;
typedef DItype intfrac;
#endif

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

#ifdef FLOAT
typedef union
{
  FLO_type value;
  fractype value_raw;
  struct
    {
      fractype fraction:23 __attribute__ ((packed));
      unsigned int exp:8 __attribute__ ((packed));
      unsigned int sign:1 __attribute__ ((packed));
    }
  bits;
}
FLO_union_type;
#else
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

static __inline__ fp_number_type *
nan (void)
{
  return (fp_number_type *) (& __thenan_df);
}
#endif

static __inline__ int
isnan ( fp_number_type * x)
{
  return x->class == CLASS_SNAN || x->class == CLASS_QNAN;
}

static __inline__ int
isinf ( fp_number_type * x)
{
  return x->class == CLASS_INFINITY;
}

static __inline__ int
iszero ( fp_number_type * x)
{
  return x->class == CLASS_ZERO;
}

#endif
