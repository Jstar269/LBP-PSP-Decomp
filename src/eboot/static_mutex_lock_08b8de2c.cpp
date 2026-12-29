/* LBPMATCH module=EBOOT.BIN start=0x08b8de2c end=0x08b8df10 symbol=_ZN14__gnu_internal12static_mutex4lockEv lang=c++ cc=gcc404x-O2 bss=0x08c150a4 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/guard.cc function __gnu_internal::static_mutex::lock(), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2002 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/gthr.h"

namespace __gnu_internal {
class static_mutex
  {
    static __gthread_recursive_mutex_t mutex;
    static void init();
  public:
    static void lock();
    static void unlock();
  };
void static_mutex::lock()
  {
    static __gthread_once_t once = {0, 0};
    __gthread_once (&once, init);
    __gthread_recursive_mutex_lock (&mutex);
  }
}
