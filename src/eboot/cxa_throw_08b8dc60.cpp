/* LBPMATCH module=EBOOT.BIN start=0x08b8dc60 end=0x08b8dcd4 symbol=__cxa_throw lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_throw.cc function __cxa_throw, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2001-2003 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind_cxx.h"

extern "C" {
extern _Unwind_Reason_Code _Unwind_RaiseException (struct _Unwind_Exception *);
}

namespace __cxxabiv1 {
extern "C" void __cxa_throw (void *thrown_exception,
                             std::type_info *tinfo,
                             void (*dest) (void *))
     __attribute__((noreturn));

extern "C" void *__cxa_begin_catch (void *) throw();
extern std::terminate_handler __terminate_handler;
extern std::unexpected_handler __unexpected_handler;

}
void
__gxx_exception_cleanup (_Unwind_Reason_Code code, _Unwind_Exception *exc);

extern "C" void
__cxxabiv1::__cxa_throw (void *obj, std::type_info *tinfo,
                         void (*dest) (void *))
{
  __cxa_exception *header = __get_exception_header_from_obj (obj);
  header->exceptionType = tinfo;
  header->exceptionDestructor = dest;
  header->unexpectedHandler = __unexpected_handler;
  header->terminateHandler = __terminate_handler;
  header->unwindHeader.exception_class = __gxx_exception_class;
  header->unwindHeader.exception_cleanup = __gxx_exception_cleanup;
  _Unwind_RaiseException (&header->unwindHeader);
  __cxa_begin_catch (&header->unwindHeader);
  std::terminate ();
}
