/* LBPMATCH module=EBOOT.BIN start=0x08b9ac28 end=0x08b9acec symbol=_Unwind_RaiseException_Phase2 lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2.c function _Unwind_RaiseException_Phase2, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2005 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind.h"

_Unwind_Reason_Code
_Unwind_RaiseException_Phase2(struct _Unwind_Exception *exc,
                              struct _Unwind_Context *context)
{
  _Unwind_Reason_Code code;
  while (1)
    {
      _Unwind_FrameState fs;
      int match_handler;
      code = uw_frame_state_for (context, &fs);
      match_handler = (uw_identify_context (context) == exc->private_2
                       ? 4 : 0);
      if (code != _URC_NO_REASON)
        return _URC_FATAL_PHASE2_ERROR;
      if (fs.personality)
        {
          code = (*fs.personality) (1, 2 | match_handler,
                                    exc->exception_class, exc, context);
          if (code == _URC_INSTALL_CONTEXT)
            break;
          if (code != _URC_CONTINUE_UNWIND)
            return _URC_FATAL_PHASE2_ERROR;
        }
      if (match_handler)
        abort ();
      uw_update_context (context, &fs);
    }
  return code;
}
