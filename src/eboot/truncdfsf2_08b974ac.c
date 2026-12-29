/* LBPMATCH module=EBOOT.BIN start=0x08b974ac end=0x08b97510 symbol=__truncdfsf2 lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/config/fp-bit.c function __truncdfsf2, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/fp_bit.h"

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
