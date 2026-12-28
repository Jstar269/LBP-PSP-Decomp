/* LBPMATCH module=EBOOT.BIN start=0x08b8e050 end=0x08b8e068 symbol=__cxa_guard_release lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/guard.cc function __cxa_guard_release, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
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
inline void
__set_and_release (__cxxabiv1::__guard *g)
{
  __asm__ __volatile__ ("":::"memory");
  *(char *) (g) = 1;
}

namespace __cxxabiv1 {
static inline void
  recursion_pop (__guard* g)
  {
    --((char *)g)[1];
  }

extern "C"
  void __cxa_guard_release (__guard *g)
  {
    recursion_pop (g);
    __set_and_release (g);
    if (__gthread_active_p ())
      static_mutex::unlock ();
  }
}
