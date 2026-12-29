/* LBPMATCH module=EBOOT.BIN start=0x08b9c09c end=0x08b9c7f8 symbol=search_object lang=c99 cc=gcc404xs-O2 bss=0x08c151f0 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2-fde.c function search_object, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind_fde.h"

const fde *
search_object (struct object* ob, void *pc)
{
  if (! ob->s.b.sorted)
    {
      init_object (ob);
      if (pc < ob->pc_begin)
        return ((void *)0);
    }
  if (ob->s.b.sorted)
    {
      if (ob->s.b.mixed_encoding)
        return binary_search_mixed_encoding_fdes (ob, pc);
      else if (ob->s.b.encoding == 0x00)
        return binary_search_unencoded_fdes (ob, pc);
      else
        return binary_search_single_encoding_fdes (ob, pc);
    }
  else
    {
      if (ob->s.b.from_array)
        {
          fde **p;
          for (p = ob->u.array; *p ; p++)
            {
              const fde *f = linear_search_fdes (ob, *p, pc);
              if (f)
                return f;
            }
          return ((void *)0);
        }
      else
        return linear_search_fdes (ob, ob->u.single, pc);
    }
}
