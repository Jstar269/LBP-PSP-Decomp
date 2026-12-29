/* LBPMATCH module=EBOOT.BIN start=0x08b8f4bc end=0x08b8f6a4 symbol=d_substitution lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_substitution, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

struct demangle_component *
d_substitution (struct d_info *di, int prefix)
{
  char c;
  if ((*((di)->n++)) != 'S')
    return ((void *)0);
  c = (*((di)->n++));
  if (c == '_' || ((c) >= '0' && (c) <= '9') || ((c) >= 'A' && (c) <= 'Z'))
    {
      int id;
      id = 0;
      if (c != '_')
        {
          do
            {
              if (((c) >= '0' && (c) <= '9'))
                id = id * 36 + c - '0';
              else if (((c) >= 'A' && (c) <= 'Z'))
                id = id * 36 + c - 'A' + 10;
              else
                return ((void *)0);
              c = (*((di)->n++));
            }
          while (c != '_');
          ++id;
        }
      if (id >= di->next_sub)
        return ((void *)0);
      ++di->did_subs;
      return di->subs[id];
    }
  else
    {
      int verbose;
      const struct d_standard_sub_info *p;
      const struct d_standard_sub_info *pend;
      verbose = (di->options & (1 << 3)) != 0;
      if (! verbose && prefix)
        {
          char peek;
          peek = (*((di)->n));
          if (peek == 'C' || peek == 'D')
            verbose = 1;
        }
      pend = (&standard_subs[0]
              + sizeof standard_subs / sizeof standard_subs[0]);
      for (p = &standard_subs[0]; p < pend; ++p)
        {
          if (c == p->code)
            {
              const char *s;
              int len;
              if (p->set_last_name != ((void *)0))
                di->last_name = d_make_sub (di, p->set_last_name,
                                            p->set_last_name_len);
              if (verbose)
                {
                  s = p->full_expansion;
                  len = p->full_len;
                }
              else
                {
                  s = p->simple_expansion;
                  len = p->simple_len;
                }
              di->expansion += len;
              return d_make_sub (di, s, len);
            }
        }
      return ((void *)0);
    }
}
