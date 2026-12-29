/* LBPMATCH module=EBOOT.BIN start=0x08b8e0bc end=0x08b8e0e0 symbol=__cxa_pure_virtual lang=c++ cc=gcc404x-O2 lits=pool */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/pure.cc function __cxa_pure_virtual, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2000-2001 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
typedef unsigned int size_t;

namespace __cxxabiv1 {
extern "C" {
void
  __cxa_pure_virtual(void);
}
}

extern "C++" {
namespace std {
void terminate() __attribute__ ((__noreturn__));
}
}

extern "C" {
int write (int __fd, const void *__buf, size_t __nbyte );
}

extern "C" void
__cxxabiv1::__cxa_pure_virtual (void)
{
  write(2, "pure virtual method called\n", sizeof("pure virtual method called\n") - 1);
  std::terminate ();
}
