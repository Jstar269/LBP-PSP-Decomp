/* LBPMATCH module=EBOOT.BIN start=0x08b8cbbc end=0x08b8cc14 symbol=_ZN9__gnu_cxx18__exchange_and_addEPVii lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/config/cpu/generic/atomicity.h function __gnu_cxx::__exchange_and_add(int volatile*, int), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; compared 2026-12-28 (lbplibrary.py): 22 words for 22, 13 differ outside relocations.
   Copyright (C) 1999-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/gthr.h"

typedef int _Atomic_word;

namespace __gnu_internal {
extern __gthread_mutex_t atomic_mutex;
}

/* The library's own text is `*__mem += __val;`, which reads *__mem again before it writes: one instruction more than
   the retail function has. */
namespace __gnu_cxx {
_Atomic_word
__exchange_and_add(volatile _Atomic_word* __mem, int __val)
{
  __gthread_mutex_lock(&__gnu_internal::atomic_mutex);
  _Atomic_word __result = *__mem;
  *__mem = __result + __val;
  __gthread_mutex_unlock(&__gnu_internal::atomic_mutex);
  return __result;
}
}
