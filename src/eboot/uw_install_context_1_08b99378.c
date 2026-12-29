/* LBPMATCH module=EBOOT.BIN start=0x08b99378 end=0x08b994ac symbol=uw_install_context_1 lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2.c function uw_install_context_1, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2005 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind.h"

long
uw_install_context_1 (struct _Unwind_Context *current,
                      struct _Unwind_Context *target)
{
  long i;
  _Unwind_SpTmp sp_slot;
  if (!_Unwind_GetGRPtr (target, __builtin_dwarf_sp_column ()))
        _Unwind_SetSpColumn (target, target->cfa, &sp_slot);
  for (i = 0; i < 306; ++i)
    {
      void *c = current->reg[i];
      void *t = target->reg[i];
      if (t && c && t != c)
        memcpy (c, t, dwarf_reg_size_table[i]);
    }
  if (!_Unwind_GetGRPtr (current, __builtin_dwarf_sp_column ()))
    {
      void *target_cfa;
      target_cfa = _Unwind_GetPtr (target, __builtin_dwarf_sp_column ());
      if (1)
        return target_cfa - current->cfa + target->args_size;
      else
        return current->cfa - target_cfa - target->args_size;
    }
  return 0;
}
