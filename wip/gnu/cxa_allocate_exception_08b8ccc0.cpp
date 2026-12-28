/* LBPMATCH module=EBOOT.BIN start=0x08b8ccc0 end=0x08b8cdc4 symbol=__cxa_allocate_exception lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_alloc.cc function __cxa_allocate_exception, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
   Copyright (C) 2001-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
typedef unsigned int size_t;

namespace std {
using ::size_t;
}

extern "C" {
void * malloc (size_t __size);
}

extern "C" {
void * memset (void *, int, size_t);
}

extern "C++" {
namespace std {
typedef void (*terminate_handler) ();
typedef void (*unexpected_handler) ();
void terminate() __attribute__ ((__noreturn__));
}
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

extern "C" void *__cxa_allocate_exception(std::size_t thrown_size) throw();
}
typedef int __gthread_mutex_t;

extern "C" {
extern int sceKernelCpuSuspendIntr(void);
extern void sceKernelCpuResumeIntr(int);
}

static inline int __gthread_mutex_lock(__gthread_mutex_t *m) { *m = sceKernelCpuSuspendIntr(); return 0; }

static inline int __gthread_mutex_unlock(__gthread_mutex_t *m) { sceKernelCpuResumeIntr(*m); return 0; }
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
