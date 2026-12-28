/* LBPMATCH module=EBOOT.BIN start=0x08b8dfd8 end=0x08b8e050 symbol=__cxa_guard_acquire lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/guard.cc function __cxa_guard_acquire, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
   Copyright (C) 2002 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
namespace __cxxabiv1 {
__extension__ typedef int __guard __attribute__((mode (__DI__)));
}

typedef struct __gthread_recursive_mutex { int id; struct __gthread_recursive_mutex *next; } __gthread_recursive_mutex_t;

static inline int __gthread_active_p(void) { return 1; }

namespace __gnu_internal {
class static_mutex
  {
    static __gthread_recursive_mutex_t mutex;
    static void init();
  public:
    static void lock();
    static void unlock();
  };
}
using namespace __gnu_internal;
inline bool
__test_and_acquire (__cxxabiv1::__guard *g)
{
  bool b = (*(char *) (g) != 0);
  __asm__ __volatile__ ("":::"memory");
  return b;
}

namespace __cxxabiv1 {
int
  acquire_1 (__guard *g);

extern "C"
  int __cxa_guard_acquire (__guard *g)
  {
    if (__test_and_acquire (g))
      return 0;
    if (__gthread_active_p ())
      {
        struct mutex_wrapper
        {
          bool unlock;
          mutex_wrapper (): unlock(true)
          {
            static_mutex::lock ();
          }
          ~mutex_wrapper ()
          {
            if (unlock)
              static_mutex::unlock ();
          }
        } mw;
        if (acquire_1 (g))
          {
            mw.unlock = false;
            return 1;
          }
        return 0;
      }
    return acquire_1 (g);
  }
}
