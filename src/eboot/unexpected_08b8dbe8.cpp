/* LBPMATCH module=EBOOT.BIN start=0x08b8dbe8 end=0x08b8dc00 symbol=_ZN10__cxxabiv112__unexpectedEPFvvE lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_terminate.cc function __cxxabiv1::__unexpected(void (*)()), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1994-2002 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
extern "C++" {
namespace std {
typedef void (*unexpected_handler) ();
void terminate() __attribute__ ((__noreturn__));
}
}

namespace __cxxabiv1 {
extern void __unexpected(std::unexpected_handler) __attribute__((noreturn));
}
void
__cxxabiv1::__unexpected (std::unexpected_handler handler)
{
  handler();
  std::terminate ();
}
