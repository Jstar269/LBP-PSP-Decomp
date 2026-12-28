/* LBPMATCH module=EBOOT.BIN start=0x08b8cf80 end=0x08b8cff8 symbol=__cxa_get_globals lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_globals.cc function __cxa_get_globals, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
   Copyright (C) 2001-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
extern "C++" {
namespace std {
typedef void (*terminate_handler) ();
typedef void (*unexpected_handler) ();
void terminate() __attribute__ ((__noreturn__));
}
}
typedef unsigned int size_t;

extern "C" {
void * malloc (size_t __size);
}

namespace std {
using ::malloc;
}

extern "C" {
typedef unsigned _Unwind_Word __attribute__((__mode__(__word__)));
typedef unsigned _Unwind_Ptr __attribute__((__mode__(__pointer__)));
typedef unsigned _Unwind_Exception_Class __attribute__((__mode__(__DI__)));
typedef enum
{
  _URC_NO_REASON = 0,
  _URC_FOREIGN_EXCEPTION_CAUGHT = 1,
  _URC_FATAL_PHASE2_ERROR = 2,
  _URC_FATAL_PHASE1_ERROR = 3,
  _URC_NORMAL_STOP = 4,
  _URC_END_OF_STACK = 5,
  _URC_HANDLER_FOUND = 6,
  _URC_INSTALL_CONTEXT = 7,
  _URC_CONTINUE_UNWIND = 8
} _Unwind_Reason_Code;
typedef void (*_Unwind_Exception_Cleanup_Fn) (_Unwind_Reason_Code,
                                              struct _Unwind_Exception *);

struct _Unwind_Exception
{
  _Unwind_Exception_Class exception_class;
  _Unwind_Exception_Cleanup_Fn exception_cleanup;
  _Unwind_Word private_1;
  _Unwind_Word private_2;
} __attribute__((__aligned__));
}

namespace __cxxabiv1 {
struct __cxa_exception
{
  std::type_info *exceptionType;
  void (*exceptionDestructor)(void *);
  std::unexpected_handler unexpectedHandler;
  std::terminate_handler terminateHandler;
  __cxa_exception *nextException;
  int handlerCount;
  int handlerSwitchValue;
  const unsigned char *actionRecord;
  const unsigned char *languageSpecificData;
  _Unwind_Ptr catchTemp;
  void *adjustedPtr;
  _Unwind_Exception unwindHeader;
};

struct __cxa_eh_globals
{
  __cxa_exception *caughtExceptions;
  unsigned int uncaughtExceptions;
};

extern "C" __cxa_eh_globals *__cxa_get_globals () throw();
}
typedef int __gthread_key_t;

static inline void *__gthread_getspecific(__gthread_key_t k) { return 0; }

static inline int __gthread_setspecific(__gthread_key_t k, const void *p) { return -1; }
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
