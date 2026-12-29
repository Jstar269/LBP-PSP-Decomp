/* LBPMATCH module=EBOOT.BIN start=0x08b97f50 end=0x08b97fa0 symbol=_Unwind_GetGR lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2.c function _Unwind_GetGR, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; compared 2026-12-28 (lbplibrary.py): every word agrees, but data/functions-EBOOT.BIN.txt has other bounds here, so it is not accepted.
   Copyright (C) 1997-2005 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind.h"

_Unwind_Word
_Unwind_GetGR (struct _Unwind_Context *context, int index)
{
  int size;
  void *ptr;
  index = (index);
  if (index >= (int) sizeof(dwarf_reg_size_table))
    abort ();
  size = dwarf_reg_size_table[index];
  ptr = context->reg[index];
  if (size == sizeof(_Unwind_Ptr))
    return * (_Unwind_Ptr *) ptr;
  if (size == sizeof(_Unwind_Word))
    return * (_Unwind_Word *) ptr;
  abort ();
}
