/* LBPMATCH module=EBOOT.BIN start=0x08b97394 end=0x08b9747c symbol=__floatsidf lang=c99 cc=gcc404xs-O2 lits=pool */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function __floatsidf, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
typedef float DFtype __attribute__ ((mode (DF)));
typedef int SItype __attribute__ ((mode (SI)));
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
extern FLO_type __pack_d ( fp_number_type * );
FLO_type
__floatsidf (SItype arg_a)
{
  fp_number_type in;
  in.class = CLASS_NUMBER;
  in.sign = arg_a < 0;
  if (!arg_a)
    {
      in.class = CLASS_ZERO;
    }
  else
    {
      in.normal_exp = 52 + 8L;
      if (in.sign)
        {
          if (arg_a == (- ((SItype) ((~(USItype)0) >> 1)) - 1))
            {
              return (FLO_type)(- ((SItype) ((~(USItype)0) >> 1)) - 1);
            }
          in.fraction.ll = (-arg_a);
        }
      else
        in.fraction.ll = arg_a;
      while (in.fraction.ll < ((fractype)1 << (52 + 8L)))
        {
          in.fraction.ll <<= 1;
          in.normal_exp -= 1;
        }
    }
  return __pack_d (&in);
}
