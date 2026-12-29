/* LBPMATCH module=EBOOT.BIN start=0x08b8f044 end=0x08b8f24c symbol=_ZN9__gnu_cxx27__verbose_terminate_handlerEv lang=c++ cc=gcc404x-O2 lits=pool bss=0x08c150a8 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/vterminate.cc function __gnu_cxx::__verbose_terminate_handler(), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   The declarations of stdio.h and sys/reent.h are newlib's (third_party/newlib).
   Copyright (C) 2001-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
typedef unsigned int size_t;

extern "C" {
typedef unsigned int wint_t;

typedef struct
{
  int __count;
  union
  {
    wint_t __wch;
    unsigned char __wchb[4];
  } __value;
} _mbstate_t;
typedef int _flock_t;
typedef unsigned long __ULong;

struct __tm
{
  int __tm_sec;
  int __tm_min;
  int __tm_hour;
  int __tm_mday;
  int __tm_mon;
  int __tm_year;
  int __tm_wday;
  int __tm_yday;
  int __tm_isdst;
};

struct _on_exit_args {
 void * _fnargs[32];
 __ULong _fntypes;
};

struct _atexit {
 struct _atexit *_next;
 int _ind;
 void (*_fns[32])(void);
        struct _on_exit_args _on_exit_args;
};

struct __sbuf {
 unsigned char *_base;
 int _size;
};
typedef long _fpos_t;

struct __sFILE {
  unsigned char *_p;
  int _r;
  int _w;
  short _flags;
  short _file;
  struct __sbuf _bf;
  int _lbfsize;
  void * _cookie;
  int (*_read) (void * _cookie, char *_buf, int _n);
  int (*_write) (void * _cookie, const char *_buf, int _n);
  _fpos_t (*_seek) (void * _cookie, _fpos_t _offset, int _whence);
  int (*_close) (void * _cookie);
  struct __sbuf _ub;
  unsigned char *_up;
  int _ur;
  unsigned char _ubuf[3];
  unsigned char _nbuf[1];
  struct __sbuf _lb;
  int _blksize;
  int _offset;
  struct _reent *_data;
  _flock_t _lock;
};

typedef struct __sFILE __FILE;

struct _glue
{
  struct _glue *_next;
  int _niobs;
  __FILE *_iobs;
};

struct _rand48 {
  unsigned short _seed[3];
  unsigned short _mult[3];
  unsigned short _add;
};

struct _reent
{
  int _errno;
  __FILE *_stdin, *_stdout, *_stderr;
  int _inc;
  char _emergency[25];
  int _current_category;
  const char *_current_locale;
  int __sdidinit;
  void (*__cleanup) (struct _reent *);
  struct _Bigint *_result;
  int _result_k;
  struct _Bigint *_p5s;
  struct _Bigint **_freelist;
  int _cvtlen;
  char *_cvtbuf;
  union
    {
      struct
        {
          unsigned int _unused_rand;
          char * _strtok_last;
          char _asctime_buf[26];
          struct __tm _localtime_buf;
          int _gamma_signgam;
          __extension__ unsigned long long _rand_next;
          struct _rand48 _r48;
          _mbstate_t _mblen_state;
          _mbstate_t _mbtowc_state;
          _mbstate_t _wctomb_state;
          char _l64a_buf[8];
          char _signal_buf[24];
          int _getdate_err;
          _mbstate_t _mbrlen_state;
          _mbstate_t _mbrtowc_state;
          _mbstate_t _mbsrtowcs_state;
          _mbstate_t _wcrtomb_state;
          _mbstate_t _wcsrtombs_state;
        } _reent;
      struct
        {
          unsigned char * _nextf[30];
          unsigned int _nmalloc[30];
        } _unused;
    } _new;
  struct _atexit *_atexit;
  struct _atexit _atexit0;
  void (**(_sig_func))(int);
  struct _glue __sglue;
  __FILE __sf[3];
};

struct _reent * __getreent (void);
}

extern "C" {
typedef __FILE FILE;
int fputs (const char *, FILE *);
}

extern "C" {
void abort (void) __attribute__ ((noreturn));
void free (void *);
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

namespace __cxxabiv1 {
extern "C" {
char*
  __cxa_demangle(const char* __mangled_name, char* __output_buffer,
                 size_t* __length, int* __status);
}
}

extern "C++" {
namespace __cxxabiv1 {
class __class_type_info;
}

namespace std {
class type_info
  {
  public:
    virtual ~type_info();
  private:
    type_info& operator=(const type_info&);
    type_info(const type_info&);
  protected:
    const char *__name;
  protected:
    explicit type_info(const char *__n): __name(__n) { }
  public:
    const char* name() const
    { return __name; }
    bool before(const type_info& __arg) const
    { return __name < __arg.__name; }
    bool operator==(const type_info& __arg) const
    { return __name == __arg.__name; }
    bool operator!=(const type_info& __arg) const
    { return !operator==(__arg); }
  public:
    virtual bool __is_pointer_p() const;
    virtual bool __is_function_p() const;
    virtual bool __do_catch(const type_info *__thr_type, void **__thr_obj,
                            unsigned __outer) const;
    virtual bool __do_upcast(const __cxxabiv1::__class_type_info *__target,
                             void **__obj_ptr) const;
  };
}
}

namespace __cxxabiv1 {
extern "C" std::type_info*
  __cxa_current_exception_type();
}

namespace abi = __cxxabiv1;
using namespace std;
using namespace abi;

namespace __gnu_cxx {
void __verbose_terminate_handler()
  {
    static bool terminating;
    if (terminating)
      {
        fputs("terminate called recursively\n", ((__getreent())->_stderr));
        abort ();
      }
    terminating = true;
    type_info *t = __cxa_current_exception_type();
    if (t)
      {
        char const *name = t->name();
        {
          int status = -1;
          char *dem = 0;
          dem = __cxa_demangle(name, 0, 0, &status);
          fputs("terminate called after throwing an instance of '", ((__getreent())->_stderr));
          if (status == 0)
            fputs(dem, ((__getreent())->_stderr));
          else
            fputs(name, ((__getreent())->_stderr));
          fputs("'\n", ((__getreent())->_stderr));
          if (status == 0)
            free(dem);
        }
        try { throw; }
        catch (exception &exc)
          {
            char const *w = exc.what();
            fputs("  what():  ", ((__getreent())->_stderr));
            fputs(w, ((__getreent())->_stderr));
            fputs("\n", ((__getreent())->_stderr));
          }
        catch (...) { }
      }
    else
      fputs("terminate called without an active exception\n", ((__getreent())->_stderr));
    abort();
  }
}
