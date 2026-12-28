/* LBPMATCH module=EBOOT.BIN start=0x08b8cbbc end=0x08b8cc14 symbol=_ZN9__gnu_cxx18__exchange_and_addEPVii lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/config/cpu/generic/atomicity.h function __gnu_cxx::__exchange_and_add(int volatile*, int), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
   Copyright (C) 1999-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
typedef int _Atomic_word;
extern "C" int sceKernelCpuSuspendIntr(void);
extern "C" void sceKernelCpuResumeIntr(int);
typedef int __gthread_mutex_t;

namespace __gnu_internal {
extern __gthread_mutex_t atomic_mutex;
}

static inline int __gthread_mutex_lock(__gthread_mutex_t *m) { *m = sceKernelCpuSuspendIntr(); return 0; }

static inline int __gthread_mutex_unlock(__gthread_mutex_t *m) { sceKernelCpuResumeIntr(*m); return 0; }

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
