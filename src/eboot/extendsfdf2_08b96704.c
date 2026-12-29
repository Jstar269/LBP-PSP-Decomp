/* LBPMATCH module=EBOOT.BIN start=0x08b96704 end=0x08b9674c symbol=__extendsfdf2 lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function __extendsfdf2, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#define FLOAT
#include "lbp/gnu/fp_bit.h"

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
