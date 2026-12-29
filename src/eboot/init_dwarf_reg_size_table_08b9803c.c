/* LBPMATCH module=EBOOT.BIN start=0x08b9803c end=0x08b989d4 symbol=init_dwarf_reg_size_table lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2.c function init_dwarf_reg_size_table, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified; MATCH-PENDING matching idiom: the stores of __builtin_init_dwarf_reg_size_table are written out, because the build's compiler counts other registers.
   Copyright (C) 1997-2005 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind.h"

void
init_dwarf_reg_size_table (void)
{
  INIT_REG_SIZES
}
