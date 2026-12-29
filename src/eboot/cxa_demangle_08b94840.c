/* LBPMATCH module=EBOOT.BIN start=0x08b94840 end=0x08b94968 symbol=__cxa_demangle lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function __cxa_demangle, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

char *
__cxa_demangle (const char *mangled_name, char *output_buffer, size_t *length, int *status)
{
  char *demangled;
  size_t alc;
  if (mangled_name == ((void *)0))
    {
      if (status != ((void *)0))
        *status = -3;
      return ((void *)0);
    }
  if (output_buffer != ((void *)0) && length == ((void *)0))
    {
      if (status != ((void *)0))
        *status = -3;
      return ((void *)0);
    }
  demangled = d_demangle (mangled_name, (1 << 0) | (1 << 4), &alc);
  if (demangled == ((void *)0))
    {
      if (status != ((void *)0))
        {
          if (alc == 1)
            *status = -1;
          else
            *status = -2;
        }
      return ((void *)0);
    }
  if (output_buffer == ((void *)0))
    {
      if (length != ((void *)0))
        *length = alc;
    }
  else
    {
      if (strlen (demangled) < *length)
        {
          strcpy (output_buffer, demangled);
          free (demangled);
          demangled = output_buffer;
        }
      else
        {
          free (output_buffer);
          *length = alc;
        }
    }
  if (status != ((void *)0))
    *status = 0;
  return demangled;
}
