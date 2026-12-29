/* LBPMATCH module=EBOOT.BIN start=0x08b94a30 end=0x08b94ae8 symbol=__cxa_end_catch lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_catch.cc function __cxa_end_catch, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2001-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind_cxx.h"

extern "C" {
extern void _Unwind_DeleteException (struct _Unwind_Exception *);
}

namespace __cxxabiv1 {
extern "C" __cxa_eh_globals *__cxa_get_globals_fast () throw();

extern "C" void __cxa_end_catch ();
}

extern "C" void
__cxxabiv1::__cxa_end_catch ()
{
  __cxa_eh_globals *globals = __cxa_get_globals_fast ();
  __cxa_exception *header = globals->caughtExceptions;
  if (!header)
    return;
  if (header->unwindHeader.exception_class != __gxx_exception_class)
    {
      globals->caughtExceptions = 0;
      _Unwind_DeleteException (&header->unwindHeader);
      return;
    }
  int count = header->handlerCount;
  if (count < 0)
    {
      if (++count == 0)
        globals->caughtExceptions = header->nextException;
    }
  else if (--count == 0)
    {
      globals->caughtExceptions = header->nextException;
      _Unwind_DeleteException (&header->unwindHeader);
      return;
    }
  else if (count < 0)
    std::terminate ();
  header->handlerCount = count;
}
