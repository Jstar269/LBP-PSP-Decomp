/* LBPMATCH module=EBOOT.BIN start=0x08b96704 end=0x08b9674c symbol=__extendsfdf2 lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function __extendsfdf2, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
typedef float SFtype __attribute__ ((mode (SF)));
typedef float DFtype __attribute__ ((mode (DF)));
typedef unsigned int UHItype __attribute__ ((mode (HI)));
typedef unsigned int USItype __attribute__ ((mode (SI)));
typedef unsigned int UDItype __attribute__ ((mode (DI)));
typedef USItype fractype;
typedef UHItype halffractype;
typedef SFtype FLO_type;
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
  struct
    {
      fractype fraction:23 __attribute__ ((packed));
      unsigned int exp:8 __attribute__ ((packed));
      unsigned int sign:1 __attribute__ ((packed));
    }
  bits;
}
FLO_union_type;
extern DFtype __make_dp (fp_class_type, unsigned int, int, UDItype);
DFtype
__extendsfdf2 (SFtype arg_a)
{
  fp_number_type in;
  FLO_union_type au;
  au.value = arg_a;
  __unpack_f (&au, &in);
  return __make_dp (in.class, in.sign, in.normal_exp,
                    ((UDItype) in.fraction.ll) << (52+8-(23+7)));
}
