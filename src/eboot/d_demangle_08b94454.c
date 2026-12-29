/* LBPMATCH module=EBOOT.BIN start=0x08b94454 end=0x08b94840 symbol=d_demangle lang=c99 cc=gcc404xs-O2 lits=pool */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_demangle, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

char *
d_demangle (const char* mangled, int options, size_t *palc)
{
  size_t len;
  int type;
  struct d_info di;
  struct demangle_component *dc;
  int estimate;
  char *ret;
  *palc = 0;
  len = strlen (mangled);
  if (mangled[0] == '_' && mangled[1] == 'Z')
    type = 0;
  else if (strncmp (mangled, "_GLOBAL_", 8) == 0
           && (mangled[8] == '.' || mangled[8] == '_' || mangled[8] == '$')
           && (mangled[9] == 'D' || mangled[9] == 'I')
           && mangled[10] == '_')
    {
      char *r;
      r = malloc (40 + len - 11);
      if (r == ((void *)0))
        *palc = 1;
      else
        {
          if (mangled[9] == 'I')
            strcpy (r, "global constructors keyed to ");
          else
            strcpy (r, "global destructors keyed to ");
          strcat (r, mangled + 11);
        }
      return r;
    }
  else
    {
      if ((options & (1 << 4)) == 0)
        return ((void *)0);
      type = 1;
    }
  d_init_info (mangled, options, len, &di);
  {
    __extension__ struct demangle_component comps[di.num_comps];
    __extension__ struct demangle_component *subs[di.num_subs];
    di.comps = &comps[0];
    di.subs = &subs[0];
    if (! type)
      dc = d_mangled_name (&di, 1);
    else
      dc = d_type (&di);
    if (((options & (1 << 0)) != 0) && (*((&di)->n)) != '\0')
      dc = ((void *)0);
    estimate = len + di.expansion + 10 * di.did_subs;
    estimate += estimate / 8;
    ret = ((void *)0);
    if (dc != ((void *)0))
      ret = d_print (options, dc, estimate, palc);
  }
  return ret;
}
