/* LBPMATCH module=EBOOT.BIN start=0x08b8dcd4 end=0x08b8dd54 symbol=__cxa_rethrow lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_throw.cc function __cxa_rethrow, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2001-2003 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind_cxx.h"

extern "C" {
extern _Unwind_Reason_Code _Unwind_Resume_or_Rethrow (struct _Unwind_Exception *);
}

namespace __cxxabiv1 {
extern "C" __cxa_eh_globals *__cxa_get_globals () throw();

extern "C" void *__cxa_begin_catch (void *) throw();

extern "C" void __cxa_rethrow () __attribute__((noreturn));
}

extern "C" void
__cxxabiv1::__cxa_rethrow ()
{
  __cxa_eh_globals *globals = __cxa_get_globals ();
  __cxa_exception *header = globals->caughtExceptions;
  globals->uncaughtExceptions += 1;
  if (header)
    {
      if (header->unwindHeader.exception_class != __gxx_exception_class)
        globals->caughtExceptions = 0;
      else
        header->handlerCount = -header->handlerCount;
      _Unwind_Resume_or_Rethrow (&header->unwindHeader);
      __cxa_begin_catch (&header->unwindHeader);
    }
  std::terminate ();
}
