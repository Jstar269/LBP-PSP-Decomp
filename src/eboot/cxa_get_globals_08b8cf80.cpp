/* LBPMATCH module=EBOOT.BIN start=0x08b8cf80 end=0x08b8cff8 symbol=__cxa_get_globals lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_globals.cc function __cxa_get_globals, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2001-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/gthr.h"
#include "lbp/gnu/unwind_cxx.h"

extern "C" {
void * malloc (size_t __size);
}

namespace std {
using ::malloc;
}

namespace __cxxabiv1 {
extern "C" __cxa_eh_globals *__cxa_get_globals () throw();
}

using namespace __cxxabiv1;
extern __cxa_eh_globals globals_static;
extern __gthread_key_t globals_key;
extern int use_thread_key;
void
get_globals_init_once ();

extern "C" __cxa_eh_globals *
__cxxabiv1::__cxa_get_globals () throw()
{
  __cxa_eh_globals *g;
  if (use_thread_key == 0)
    return &globals_static;
  if (use_thread_key < 0)
    {
      get_globals_init_once ();
      if (use_thread_key == 0)
        return &globals_static;
    }
  g = (__cxa_eh_globals *) __gthread_getspecific (globals_key);
  if (! g)
    {
      if ((g = (__cxa_eh_globals *)
           std::malloc (sizeof (__cxa_eh_globals))) == 0
          || __gthread_setspecific (globals_key, (void *) g) != 0)
        std::terminate ();
      g->caughtExceptions = 0;
      g->uncaughtExceptions = 0;
    }
  return g;
}
