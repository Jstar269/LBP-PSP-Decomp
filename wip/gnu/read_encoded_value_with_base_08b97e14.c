/* LBPMATCH module=EBOOT.BIN start=0x08b97e14 end=0x08b97f50 symbol=read_encoded_value_with_base lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2.c function read_encoded_value_with_base, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; compared 2026-12-28 (lbplibrary.py): every word agrees, but data/functions-EBOOT.BIN.txt has other bounds here, so it is not accepted.
   Copyright (C) 1997-2005 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind.h"

const unsigned char *
read_encoded_value_with_base (unsigned char encoding, _Unwind_Ptr base,
                              const unsigned char *p, _Unwind_Ptr *val)
{
  union unaligned
    {
      void *ptr;
      unsigned u2 __attribute__ ((mode (HI)));
      unsigned u4 __attribute__ ((mode (SI)));
      unsigned u8 __attribute__ ((mode (DI)));
      signed s2 __attribute__ ((mode (HI)));
      signed s4 __attribute__ ((mode (SI)));
      signed s8 __attribute__ ((mode (DI)));
    } __attribute__((__packed__));
  const union unaligned *u = (const union unaligned *) p;
  _Unwind_Internal_Ptr result;
  if (encoding == 0x50)
    {
      _Unwind_Internal_Ptr a = (_Unwind_Internal_Ptr) p;
      a = (a + sizeof (void *) - 1) & - sizeof(void *);
      result = *(_Unwind_Internal_Ptr *) a;
      p = (const unsigned char *) (_Unwind_Internal_Ptr) (a + sizeof (void *));
    }
  else
    {
      switch (encoding & 0x0f)
        {
        case 0x00:
          result = (_Unwind_Internal_Ptr) u->ptr;
          p += sizeof (void *);
          break;
        case 0x01:
          {
            _Unwind_Word tmp;
            p = read_uleb128 (p, &tmp);
            result = (_Unwind_Internal_Ptr) tmp;
          }
          break;
        case 0x09:
          {
            _Unwind_Sword tmp;
            p = read_sleb128 (p, &tmp);
            result = (_Unwind_Internal_Ptr) tmp;
          }
          break;
        case 0x02:
          result = u->u2;
          p += 2;
          break;
        case 0x03:
          result = u->u4;
          p += 4;
          break;
        case 0x04:
          result = u->u8;
          p += 8;
          break;
        case 0x0A:
          result = u->s2;
          p += 2;
          break;
        case 0x0B:
          result = u->s4;
          p += 4;
          break;
        case 0x0C:
          result = u->s8;
          p += 8;
          break;
        default:
          abort ();
        }
      if (result != 0)
        {
          result += ((encoding & 0x70) == 0x10
                     ? (_Unwind_Internal_Ptr) u : base);
          if (encoding & 0x80)
            result = *(_Unwind_Internal_Ptr *) result;
        }
    }
  *val = result;
  return p;
}
