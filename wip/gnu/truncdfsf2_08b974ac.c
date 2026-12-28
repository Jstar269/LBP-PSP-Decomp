/* LBPMATCH module=EBOOT.BIN start=0x08b974ac end=0x08b97510 symbol=__truncdfsf2 lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function __truncdfsf2, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
typedef float SFtype __attribute__ ((mode (SF)));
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
extern void __unpack_d (FLO_union_type *, fp_number_type *);
extern SFtype __make_fp (fp_class_type, unsigned int, int, USItype);
SFtype
__truncdfsf2 (DFtype arg_a)
{
  fp_number_type in;
  USItype sffrac;
  FLO_union_type au;
  au.value = arg_a;
  __unpack_d (&au, &in);
  sffrac = in.fraction.ll >> (52+8-(23+7));
  if ((in.fraction.ll & (((USItype) 1 << (52+8-(23+7))) - 1)) != 0)
    sffrac |= 1;
  return __make_fp (in.class, in.sign, in.normal_exp, sffrac);
}
