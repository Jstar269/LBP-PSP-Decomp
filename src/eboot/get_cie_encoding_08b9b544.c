/* LBPMATCH module=EBOOT.BIN start=0x08b9b544 end=0x08b9b65c symbol=get_cie_encoding lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2-fde.c function get_cie_encoding, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind_fde.h"

int
get_cie_encoding (const struct dwarf_cie *cie)
{
  const unsigned char *aug, *p;
  _Unwind_Ptr dummy;
  _Unwind_Word utmp;
  _Unwind_Sword stmp;
  aug = cie->augmentation;
  if (aug[0] != 'z')
    return 0x00;
  p = aug + strlen ((const char *)aug) + 1;
  p = read_uleb128_fde (p, &utmp);
  p = read_sleb128_fde (p, &stmp);
  if (cie->version == 1)
    p++;
  else
    p = read_uleb128_fde (p, &utmp);
  aug++;
  p = read_uleb128_fde (p, &utmp);
  while (1)
    {
      if (*aug == 'R')
        return *p;
      else if (*aug == 'P')
        {
          p = read_encoded_value_with_base_fde (*p & 0x7F, 0, p + 1, &dummy);
        }
      else if (*aug == 'L')
        p++;
      else
        return 0x00;
      aug++;
    }
}
