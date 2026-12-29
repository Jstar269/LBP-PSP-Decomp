/* LBPMATCH module=EBOOT.BIN start=0x08b99ce8 end=0x08b9a7e0 symbol=uw_init_context_1 lang=c99 cc=gcc404xs-O2 bss=0x08c150b0 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2.c function uw_init_context_1, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified; MATCH-PENDING matching idiom: the stores of __builtin_init_dwarf_reg_size_table are written out, because the build's compiler counts other registers.
   Copyright (C) 1997-2005 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind.h"

void
uw_init_context_1 (struct _Unwind_Context *context,
                   void *outer_cfa, void *outer_ra)
{
  void *ra = __builtin_extract_return_addr (__builtin_return_address (0));
  _Unwind_FrameState fs;
  _Unwind_SpTmp sp_slot;
  memset (context, 0, sizeof (struct _Unwind_Context));
  context->ra = ra;
  if (uw_frame_state_for (context, &fs) != _URC_NO_REASON)
    abort ();
  {
    static __gthread_once_t once_regsizes = {0, 0};
    if (__gthread_once (&once_regsizes, init_dwarf_reg_size_table) != 0
        || dwarf_reg_size_table[0] == 0)
      init_dwarf_reg_size_table ();
  }
  _Unwind_SetSpColumn (context, outer_cfa, &sp_slot);
  fs.cfa_how = CFA_REG_OFFSET;
  fs.cfa_reg = __builtin_dwarf_sp_column ();
  fs.cfa_offset = 0;
  uw_update_context_1 (context, &fs);
  context->ra = __builtin_extract_return_addr (outer_ra);
}
