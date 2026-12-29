/* LBPMATCH module=EBOOT.BIN start=0x08b8cc1c end=0x08b8ccc0 symbol=__cxa_free_exception lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_alloc.cc function __cxa_free_exception, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2001-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/gthr.h"
#include "lbp/gnu/unwind_cxx.h"

extern "C" {
void free (void *);
}

namespace __cxxabiv1 {
extern "C" void __cxa_free_exception(void *thrown_exception) throw();
}

typedef unsigned int bitmask_type;
typedef char one_buffer[512] __attribute__((aligned));
extern one_buffer emergency_buffer[32];
extern bitmask_type emergency_used;
extern __gthread_mutex_t emergency_mutex;

extern "C" void
__cxxabiv1::__cxa_free_exception(void *vptr) throw()
{
  char *ptr = (char *) vptr;
  if (ptr >= &emergency_buffer[0][0]
      && ptr < &emergency_buffer[0][0] + sizeof (emergency_buffer))
    {
      unsigned int which
        = (unsigned)(ptr - &emergency_buffer[0][0]) / 512;
      __gthread_mutex_lock (&emergency_mutex);
      emergency_used &= ~((bitmask_type)1 << which);
      __gthread_mutex_unlock (&emergency_mutex);
    }
  else
    free (ptr - sizeof (__cxa_exception));
}
