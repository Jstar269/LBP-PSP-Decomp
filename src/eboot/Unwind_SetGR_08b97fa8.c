/* LBPMATCH module=EBOOT.BIN start=0x08b97fa8 end=0x08b97ff8 symbol=_Unwind_SetGR lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2.c function _Unwind_SetGR, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2005 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind.h"

void
_Unwind_SetGR (struct _Unwind_Context *context, int index, _Unwind_Word val)
{
  int size;
  void *ptr;
  index = (index);
  if (index >= (int) sizeof(dwarf_reg_size_table))
    abort ();
  size = dwarf_reg_size_table[index];
  ptr = context->reg[index];
  if (size == sizeof(_Unwind_Ptr))
    * (_Unwind_Ptr *) ptr = val;
  else if (size == sizeof(_Unwind_Word))
    * (_Unwind_Word *) ptr = val;
  else
    abort ();
}
