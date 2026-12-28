/* LBPMATCH module=EBOOT.BIN start=0x08b8d690 end=0x08b8db98 symbol=__gxx_personality_v0 lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_personality.cc function __gxx_personality_v0, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
   Copyright (C) 2001-2003 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
extern "C++" {
namespace std {
typedef void (*terminate_handler) ();
typedef void (*unexpected_handler) ();
void terminate() __attribute__ ((__noreturn__));
void unexpected() __attribute__ ((__noreturn__));
}
}

extern "C" {
typedef unsigned _Unwind_Word __attribute__((__mode__(__word__)));
typedef signed _Unwind_Sword __attribute__((__mode__(__word__)));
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
typedef int _Unwind_Action;
extern void _Unwind_SetGR (struct _Unwind_Context *, int, _Unwind_Word);
extern _Unwind_Ptr _Unwind_GetIP (struct _Unwind_Context *);
extern void _Unwind_SetIP (struct _Unwind_Context *, _Unwind_Ptr);
extern void *_Unwind_GetLanguageSpecificData (struct _Unwind_Context *);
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
extern void __terminate(std::terminate_handler) __attribute__((noreturn));
const _Unwind_Exception_Class __gxx_exception_class
= ((((((((_Unwind_Exception_Class) 'G'
         << 8 | (_Unwind_Exception_Class) 'N')
        << 8 | (_Unwind_Exception_Class) 'U')
       << 8 | (_Unwind_Exception_Class) 'C')
      << 8 | (_Unwind_Exception_Class) 'C')
     << 8 | (_Unwind_Exception_Class) '+')
    << 8 | (_Unwind_Exception_Class) '+')
   << 8 | (_Unwind_Exception_Class) '\0');

static inline __cxa_exception *
__get_exception_header_from_ue (_Unwind_Exception *exc)
{
  return reinterpret_cast<__cxa_exception *>(exc + 1) - 1;
}
}
using namespace __cxxabiv1;
_Unwind_Ptr
base_of_encoded_value (unsigned char encoding, struct _Unwind_Context *context);
const unsigned char *
read_uleb128 (const unsigned char *p, _Unwind_Word *val);
const unsigned char *
read_sleb128 (const unsigned char *p, _Unwind_Sword *val);
const unsigned char *
read_encoded_value_with_base (unsigned char encoding, _Unwind_Ptr base,
                              const unsigned char *p, _Unwind_Ptr *val);

static inline const unsigned char *
read_encoded_value (struct _Unwind_Context *context, unsigned char encoding,
                    const unsigned char *p, _Unwind_Ptr *val)
{
  return read_encoded_value_with_base (encoding,
                base_of_encoded_value (encoding, context),
                p, val);
}

struct lsda_header_info
{
  _Unwind_Ptr Start;
  _Unwind_Ptr LPStart;
  _Unwind_Ptr ttype_base;
  const unsigned char *TType;
  const unsigned char *action_table;
  unsigned char ttype_encoding;
  unsigned char call_site_encoding;
};
const unsigned char *
parse_lsda_header (_Unwind_Context *context, const unsigned char *p,
                   lsda_header_info *info);
const std::type_info *
get_ttype_entry (lsda_header_info *info, _Unwind_Word i);
bool
get_adjusted_ptr (const std::type_info *catch_type,
                  const std::type_info *throw_type,
                  void **thrown_ptr_p);
bool
check_exception_spec (lsda_header_info *info, const std::type_info *throw_type,
                      void *thrown_ptr, _Unwind_Sword filter_value);

static bool
empty_exception_spec (lsda_header_info *info, _Unwind_Sword filter_value)
{
  const unsigned char *e = info->TType - filter_value - 1;
  _Unwind_Word tmp;
  e = read_uleb128 (e, &tmp);
  return tmp == 0;
}

extern "C" _Unwind_Reason_Code
__gxx_personality_v0 (int version,
                      _Unwind_Action actions,
                      _Unwind_Exception_Class exception_class,
                      struct _Unwind_Exception *ue_header,
                      struct _Unwind_Context *context)
{
  __cxa_exception *xh = __get_exception_header_from_ue (ue_header);
  enum found_handler_type
  {
    found_nothing,
    found_terminate,
    found_cleanup,
    found_handler
  } found_type;
  lsda_header_info info;
  const unsigned char *language_specific_data;
  const unsigned char *action_record;
  const unsigned char *p;
  _Unwind_Ptr landing_pad, ip;
  int handler_switch_value;
  void *thrown_ptr = xh + 1;
  if (version != 1)
    return _URC_FATAL_PHASE1_ERROR;
  if (actions == (2 | 4)
      && exception_class == __gxx_exception_class)
    {
      handler_switch_value = xh->handlerSwitchValue;
      language_specific_data = xh->languageSpecificData;
      landing_pad = (_Unwind_Ptr) xh->catchTemp;
      found_type = (landing_pad == 0 ? found_terminate : found_handler);
      goto install_context;
    }
  language_specific_data = (const unsigned char *)
    _Unwind_GetLanguageSpecificData (context);
  if (! language_specific_data)
    return _URC_CONTINUE_UNWIND;
  p = parse_lsda_header (context, language_specific_data, &info);
  info.ttype_base = base_of_encoded_value (info.ttype_encoding, context);
  ip = _Unwind_GetIP (context) - 1;
  landing_pad = 0;
  action_record = 0;
  handler_switch_value = 0;
  while (p < info.action_table)
    {
      _Unwind_Ptr cs_start, cs_len, cs_lp;
      _Unwind_Word cs_action;
      p = read_encoded_value (0, info.call_site_encoding, p, &cs_start);
      p = read_encoded_value (0, info.call_site_encoding, p, &cs_len);
      p = read_encoded_value (0, info.call_site_encoding, p, &cs_lp);
      p = read_uleb128 (p, &cs_action);
      if (ip < info.Start + cs_start)
        p = info.action_table;
      else if (ip < info.Start + cs_start + cs_len)
        {
          if (cs_lp)
            landing_pad = info.LPStart + cs_lp;
          if (cs_action)
            action_record = info.action_table + cs_action - 1;
          goto found_something;
        }
    }
  found_type = found_terminate;
  goto do_something;
 found_something:
  if (landing_pad == 0)
    {
      found_type = found_nothing;
    }
  else if (action_record == 0)
    {
      found_type = found_cleanup;
    }
  else
    {
      _Unwind_Sword ar_filter, ar_disp;
      const std::type_info *throw_type, *catch_type;
      bool saw_cleanup = false;
      bool saw_handler = false;
      if ((actions & 8)
          || exception_class != __gxx_exception_class)
        throw_type = 0;
      else
        throw_type = xh->exceptionType;
      while (1)
        {
          p = action_record;
          p = read_sleb128 (p, &ar_filter);
          read_sleb128 (p, &ar_disp);
          if (ar_filter == 0)
            {
              saw_cleanup = true;
            }
          else if (ar_filter > 0)
            {
              catch_type = get_ttype_entry (&info, ar_filter);
              if (! catch_type
                  || (throw_type
                      && get_adjusted_ptr (catch_type, throw_type,
                                           &thrown_ptr)))
                {
                  saw_handler = true;
                  break;
                }
            }
          else
            {
              if (throw_type
                  ? ! check_exception_spec (&info, throw_type, thrown_ptr,
                                            ar_filter)
                  : empty_exception_spec (&info, ar_filter))
                {
                  saw_handler = true;
                  break;
                }
            }
          if (ar_disp == 0)
            break;
          action_record = p + ar_disp;
        }
      if (saw_handler)
        {
          handler_switch_value = ar_filter;
          found_type = found_handler;
        }
      else
        found_type = (saw_cleanup ? found_cleanup : found_nothing);
    }
 do_something:
   if (found_type == found_nothing)
     return _URC_CONTINUE_UNWIND;
  if (actions & 1)
    {
      if (found_type == found_cleanup)
        return _URC_CONTINUE_UNWIND;
      if (exception_class == __gxx_exception_class)
        {
          xh->handlerSwitchValue = handler_switch_value;
          xh->actionRecord = action_record;
          xh->languageSpecificData = language_specific_data;
          xh->adjustedPtr = thrown_ptr;
          xh->catchTemp = landing_pad;
        }
      return _URC_HANDLER_FOUND;
    }
 install_context:
  if ((actions & 8)
      || exception_class != __gxx_exception_class)
    {
      if (found_type == found_terminate)
        std::terminate ();
      else if (handler_switch_value < 0)
        {
          try
            { std::unexpected (); }
          catch(...)
            { std::terminate (); }
        }
    }
  else
    {
      if (found_type == found_terminate)
        {
          __cxa_begin_catch (&xh->unwindHeader);
          __terminate (xh->terminateHandler);
        }
      if (handler_switch_value < 0)
        {
          parse_lsda_header (context, language_specific_data, &info);
          xh->catchTemp = base_of_encoded_value (info.ttype_encoding, context);
        }
    }
  _Unwind_SetGR (context, __builtin_eh_return_data_regno (0),
                 __builtin_extend_pointer (&xh->unwindHeader));
  _Unwind_SetGR (context, __builtin_eh_return_data_regno (1),
                 handler_switch_value);
  _Unwind_SetIP (context, landing_pad);
  return _URC_INSTALL_CONTEXT;
}
