/* LBPMATCH module=EBOOT.BIN start=0x08b8d59c end=0x08b8d690 symbol=__cxa_call_unexpected lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_personality.cc function __cxa_call_unexpected, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2001-2003 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind_cxx.h"

namespace __cxxabiv1 {
extern "C" void *__cxa_begin_catch (void *) throw(); extern "C" void __cxa_end_catch ();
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

class bad_exception : public exception
  {
  public:
    bad_exception() throw() { }
    virtual ~bad_exception() throw();
  };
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
extern "C" __cxa_eh_globals *__cxa_get_globals_fast () throw();
extern void __terminate(std::terminate_handler) __attribute__((noreturn));
extern void __unexpected(std::unexpected_handler) __attribute__((noreturn));

}
using namespace __cxxabiv1;
_Unwind_Ptr
base_of_encoded_value (unsigned char encoding, struct _Unwind_Context *context);

const unsigned char *
parse_lsda_header (_Unwind_Context *context, const unsigned char *p,
                   lsda_header_info *info);
bool
check_exception_spec (lsda_header_info *info, const std::type_info *throw_type,
                      void *thrown_ptr, _Unwind_Sword filter_value);

extern "C" void
__cxa_call_unexpected (void *exc_obj_in)
{
  _Unwind_Exception *exc_obj
    = reinterpret_cast <_Unwind_Exception *>(exc_obj_in);
  __cxa_begin_catch (exc_obj);
  struct end_catch_protect
  {
    end_catch_protect() { }
    ~end_catch_protect() { __cxa_end_catch(); }
  } end_catch_protect_obj;
  lsda_header_info info;
  __cxa_exception *xh = __get_exception_header_from_ue (exc_obj);
  const unsigned char *xh_lsda;
  _Unwind_Sword xh_switch_value;
  std::terminate_handler xh_terminate_handler;
  xh_lsda = xh->languageSpecificData;
  xh_switch_value = xh->handlerSwitchValue;
  xh_terminate_handler = xh->terminateHandler;
  info.ttype_base = (_Unwind_Ptr) xh->catchTemp;
  try
    { __unexpected (xh->unexpectedHandler); }
  catch(...)
    {
      __cxa_eh_globals *globals = __cxa_get_globals_fast ();
      __cxa_exception *new_xh = globals->caughtExceptions;
      void *new_ptr = new_xh + 1;
      parse_lsda_header (0, xh_lsda, &info);
      if (check_exception_spec (&info, new_xh->exceptionType,
                                new_ptr, xh_switch_value))
        throw;
      const std::type_info &bad_exc = typeid (std::bad_exception);
      if (check_exception_spec (&info, &bad_exc, 0, xh_switch_value))
        throw std::bad_exception();
      __terminate (xh_terminate_handler);
    }
}
