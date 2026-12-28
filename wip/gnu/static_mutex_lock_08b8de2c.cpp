/* LBPMATCH module=EBOOT.BIN start=0x08b8de2c end=0x08b8df10 symbol=_ZN14__gnu_internal12static_mutex4lockEv lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/guard.cc function __gnu_internal::static_mutex::lock(), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
   Copyright (C) 2002 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
typedef struct { signed char done, started; } __gthread_once_t;

typedef struct __gthread_recursive_mutex { int id; struct __gthread_recursive_mutex *next; } __gthread_recursive_mutex_t;

extern "C" {
extern int sceKernelCreateMutex(const char *, unsigned, int, void *), sceKernelLockMutex(int, int, unsigned *), sceKernelUnlockMutex(int, int);
extern int sceKernelCpuSuspendIntr(void);
extern int sceKernelDelayThread(unsigned);
extern void sceKernelCpuResumeIntr(int);
}

static inline int __gthread_once(__gthread_once_t *o, void (*f)(void))
{
  if (!o->done) {
    int k = sceKernelCpuSuspendIntr();
    if (++o->started == 1) { sceKernelCpuResumeIntr(k); f(); o->done = 1; }
    else { sceKernelCpuResumeIntr(k); while (!o->done) sceKernelDelayThread(100); }
  }
  return 0;
}

static inline int __gthread_recursive_mutex_lock(__gthread_recursive_mutex_t *m) { return sceKernelLockMutex(m->id, 1, 0); }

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
