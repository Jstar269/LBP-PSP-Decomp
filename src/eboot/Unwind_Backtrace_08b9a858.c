/* LBPMATCH module=EBOOT.BIN start=0x08b9a858 end=0x08b9a998 symbol=_Unwind_Backtrace lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2.c function _Unwind_Backtrace, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2005 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind.h"

_Unwind_Reason_Code
_Unwind_Backtrace(_Unwind_Trace_Fn trace, void * trace_argument)
{
  struct _Unwind_Context context;
  _Unwind_Reason_Code code;
  do { __builtin_unwind_init (); uw_init_context_1 (&context, __builtin_dwarf_cfa (), __builtin_return_address (0)); } while (0);
  while (1)
    {
      _Unwind_FrameState fs;
      code = uw_frame_state_for (&context, &fs);
      if (code != _URC_NO_REASON && code != _URC_END_OF_STACK)
        return _URC_FATAL_PHASE1_ERROR;
      if ((*trace) (&context, trace_argument) != _URC_NO_REASON)
        return _URC_FATAL_PHASE1_ERROR;
      if (code == _URC_END_OF_STACK)
        break;
      uw_update_context (&context, &fs);
    }
  return code;
}
