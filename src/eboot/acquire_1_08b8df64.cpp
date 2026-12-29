/* LBPMATCH module=EBOOT.BIN start=0x08b8df64 end=0x08b8dfd8 symbol=_ZN10__cxxabiv19acquire_1EPx lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/guard.cc function __cxxabiv1::acquire_1(long long*), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2002 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
namespace __cxxabiv1 {
__extension__ typedef int __guard __attribute__((mode (__DI__)));
}

extern "C++" {
namespace std {
class exception
  {
  public:
    exception() throw() { }
    virtual ~exception() throw();
    virtual const char* what() const throw();
  };
}
}

namespace __gnu_cxx {
class recursive_init: public std::exception
  {
  public:
    recursive_init() throw() { }
    virtual ~recursive_init() throw ();
  };
}

namespace __cxxabiv1 {
static inline int
  recursion_push (__guard* g)
  {
    return ((char *)g)[1]++;
  }
int
  acquire_1 (__guard *g)
  {
    if ((*(char *) (g) != 0))
      return 0;
    if (recursion_push (g))
      {
        throw __gnu_cxx::recursive_init();
      }
    return 1;
  }
}
