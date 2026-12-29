/* LBPMATCH module=EBOOT.BIN start=0x08b8ccc0 end=0x08b8cdc4 symbol=__cxa_allocate_exception lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_alloc.cc function __cxa_allocate_exception, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2001-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/gthr.h"
#include "lbp/gnu/unwind_cxx.h"

extern "C" {
void * malloc (size_t __size);
}

extern "C" {
void * memset (void *, int, size_t);
}

namespace __cxxabiv1 {
extern "C" __cxa_eh_globals *__cxa_get_globals () throw();

extern "C" void *__cxa_allocate_exception(std::size_t thrown_size) throw();
}

typedef unsigned int bitmask_type;
typedef char one_buffer[512] __attribute__((aligned));
extern one_buffer emergency_buffer[32];
extern bitmask_type emergency_used;
extern __gthread_mutex_t emergency_mutex;

extern "C" void *
__cxxabiv1::__cxa_allocate_exception(std::size_t thrown_size) throw()
{
  void *ret;
  thrown_size += sizeof (__cxa_exception);
  ret = malloc (thrown_size);
  if (! ret)
    {
      __gthread_mutex_lock (&emergency_mutex);
      bitmask_type used = emergency_used;
      unsigned int which = 0;
      if (thrown_size > 512)
        goto failed;
      while (used & 1)
        {
          used >>= 1;
          if (++which >= 32)
            goto failed;
        }
      emergency_used |= (bitmask_type)1 << which;
      ret = &emergency_buffer[which][0];
    failed:;
      __gthread_mutex_unlock (&emergency_mutex);
      if (!ret)
        std::terminate ();
    }
  __cxa_eh_globals *globals = __cxa_get_globals ();
  globals->uncaughtExceptions += 1;
  memset (ret, 0, sizeof (__cxa_exception));
  return (void *)((char *)ret + sizeof (__cxa_exception));
}
