/* LBPMATCH module=EBOOT.BIN start=0x08b8dc18 end=0x08b8dc60 symbol=_Z23__gxx_exception_cleanup19_Unwind_Reason_CodeP17_Unwind_Exception lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_throw.cc function __gxx_exception_cleanup(_Unwind_Reason_Code, _Unwind_Exception*), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2001-2003 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind_cxx.h"

namespace __cxxabiv1 {
extern "C" void __cxa_free_exception(void *thrown_exception) throw();
extern void __terminate(std::terminate_handler) __attribute__((noreturn));

}
using namespace __cxxabiv1;
void
__gxx_exception_cleanup (_Unwind_Reason_Code code, _Unwind_Exception *exc)
{
  __cxa_exception *header = __get_exception_header_from_ue (exc);
  if (code != _URC_FOREIGN_EXCEPTION_CAUGHT && code != _URC_NO_REASON)
    __terminate (header->terminateHandler);
  if (header->exceptionDestructor)
    header->exceptionDestructor (header + 1);
  __cxa_free_exception (header + 1);
}
