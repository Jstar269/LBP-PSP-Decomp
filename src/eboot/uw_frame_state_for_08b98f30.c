/* LBPMATCH module=EBOOT.BIN start=0x08b98f30 end=0x08b99294 symbol=uw_frame_state_for lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2.c function uw_frame_state_for, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2005 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind.h"

_Unwind_Reason_Code
uw_frame_state_for (struct _Unwind_Context *context, _Unwind_FrameState *fs)
{
  const struct dwarf_fde *fde;
  const struct dwarf_cie *cie;
  const unsigned char *aug, *insn, *end;
  memset (fs, 0, sizeof (*fs));
  context->args_size = 0;
  context->lsda = 0;
  if (context->ra == 0)
    return _URC_END_OF_STACK;
  fde = _Unwind_Find_FDE (context->ra - 1, &context->bases);
  if (fde == ((void *)0))
    {
      return _URC_END_OF_STACK;
    }
  fs->pc = context->bases.func;
  cie = get_cie (fde);
  insn = extract_cie_info (cie, context, fs);
  if (insn == ((void *)0))
    return _URC_FATAL_PHASE1_ERROR;
  end = (unsigned char *) next_fde ((struct dwarf_fde *) cie);
  execute_cfa_program (insn, end, context, fs);
  aug = (unsigned char *) fde + sizeof (*fde);
  aug += 2 * size_of_encoded_value (fs->fde_encoding);
  insn = ((void *)0);
  if (fs->saw_z)
    {
      _Unwind_Word i;
      aug = read_uleb128 (aug, &i);
      insn = aug + i;
    }
  if (fs->lsda_encoding != 0xff)
    aug = read_encoded_value (context, fs->lsda_encoding, aug,
                              (_Unwind_Ptr *) &context->lsda);
  if (insn == ((void *)0))
    insn = aug;
  end = (unsigned char *) next_fde (fde);
  execute_cfa_program (insn, end, context, fs);
  return _URC_NO_REASON;
}
