/* LBPMATCH module=EBOOT.BIN start=0x08b94968 end=0x08b94a30 symbol=__cxa_begin_catch lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_catch.cc function __cxa_begin_catch, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2001-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind_cxx.h"

namespace __cxxabiv1 {
extern "C" __cxa_eh_globals *__cxa_get_globals () throw();

extern "C" void *__cxa_begin_catch (void *) throw();

}

extern "C" void *
__cxxabiv1::__cxa_begin_catch (void *exc_obj_in) throw()
{
  _Unwind_Exception *exceptionObject
    = reinterpret_cast <_Unwind_Exception *>(exc_obj_in);
  __cxa_eh_globals *globals = __cxa_get_globals ();
  __cxa_exception *prev = globals->caughtExceptions;
  __cxa_exception *header = __get_exception_header_from_ue (exceptionObject);
  if (header->unwindHeader.exception_class != __gxx_exception_class)
    {
      if (prev != 0)
        std::terminate ();
      globals->caughtExceptions = header;
      return 0;
    }
  int count = header->handlerCount;
  if (count < 0)
    count = -count + 1;
  else
    count += 1;
  header->handlerCount = count;
  globals->uncaughtExceptions -= 1;
  if (header != prev)
    {
      header->nextException = prev;
      globals->caughtExceptions = header;
    }
  return header->adjustedPtr;
}
