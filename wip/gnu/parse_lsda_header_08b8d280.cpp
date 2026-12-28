/* LBPMATCH module=EBOOT.BIN start=0x08b8d280 end=0x08b8d3c8 symbol=_Z17parse_lsda_headerP15_Unwind_ContextPKhP16lsda_header_info lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_personality.cc function parse_lsda_header(_Unwind_Context*, unsigned char const*, lsda_header_info*), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
   Copyright (C) 2001-2003 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
extern "C" {
typedef unsigned _Unwind_Word __attribute__((__mode__(__word__)));
typedef unsigned _Unwind_Ptr __attribute__((__mode__(__pointer__)));
extern _Unwind_Ptr _Unwind_GetRegionStart (struct _Unwind_Context *);
}
_Unwind_Ptr
base_of_encoded_value (unsigned char encoding, struct _Unwind_Context *context);
const unsigned char *
read_uleb128 (const unsigned char *p, _Unwind_Word *val);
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
                   lsda_header_info *info)
{
  _Unwind_Word tmp;
  unsigned char lpstart_encoding;
  info->Start = (context ? _Unwind_GetRegionStart (context) : 0);
  lpstart_encoding = *p++;
  if (lpstart_encoding != 0xff)
    p = read_encoded_value (context, lpstart_encoding, p, &info->LPStart);
  else
    info->LPStart = info->Start;
  info->ttype_encoding = *p++;
  if (info->ttype_encoding != 0xff)
    {
      p = read_uleb128 (p, &tmp);
      info->TType = p + tmp;
    }
  else
    info->TType = 0;
  info->call_site_encoding = *p++;
  p = read_uleb128 (p, &tmp);
  info->action_table = p + tmp;
  return p;
}
