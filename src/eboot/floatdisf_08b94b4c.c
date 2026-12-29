/* LBPMATCH module=EBOOT.BIN start=0x08b94b4c end=0x08b94cf4 symbol=__floatdisf lang=c99 cc=gcc404xs-O2 lits=pool */
/* Library source: libgcc (GCC 4.0.4) gcc/libgcc2.c function __floatdisf, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1989-2005 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
typedef int SItype __attribute__ ((mode (SI)));
typedef unsigned int USItype __attribute__ ((mode (SI)));
typedef int DItype __attribute__ ((mode (DI)));
typedef unsigned int UDItype __attribute__ ((mode (DI)));
typedef float SFtype __attribute__ ((mode (SF)));
typedef float DFtype __attribute__ ((mode (DF)));
SFtype
__floatdisf (DItype u)
{
  if (53 < ((4 * 8) * 2)
      && 53 > (((4 * 8) * 2) - 53 + 24))
    {
      if (! (- ((DItype) 1 << 53) < u
             && u < ((DItype) 1 << 53)))
        {
          if ((UDItype) u & (((UDItype) 1 << (((4 * 8) * 2) - 53)) - 1))
            {
              u &= ~ (((UDItype) 1 << (((4 * 8) * 2) - 53)) - 1);
              u |= ((UDItype) 1 << (((4 * 8) * 2) - 53));
            }
        }
    }
  DFtype f = (SItype) (u >> (4 * 8));
  f *= 0x1p32f;
  f += (USItype)u;
  return (SFtype) f;
}
