/* LBPMATCH module=EBOOT.BIN start=0x08b8f6e8 end=0x08b8f7f0 symbol=d_cv_qualifiers lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_cv_qualifiers, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

struct demangle_component **
d_cv_qualifiers (struct d_info *di, struct demangle_component **pret, int member_fn)
{
  char peek;
  peek = (*((di)->n));
  while (peek == 'r' || peek == 'V' || peek == 'K')
    {
      enum demangle_component_type t;
      ((di)->n += (1));
      if (peek == 'r')
        {
          t = (member_fn
               ? DEMANGLE_COMPONENT_RESTRICT_THIS
               : DEMANGLE_COMPONENT_RESTRICT);
          di->expansion += sizeof "restrict";
        }
      else if (peek == 'V')
        {
          t = (member_fn
               ? DEMANGLE_COMPONENT_VOLATILE_THIS
               : DEMANGLE_COMPONENT_VOLATILE);
          di->expansion += sizeof "volatile";
        }
      else
        {
          t = (member_fn
               ? DEMANGLE_COMPONENT_CONST_THIS
               : DEMANGLE_COMPONENT_CONST);
          di->expansion += sizeof "const";
        }
      *pret = d_make_comp (di, t, ((void *)0), ((void *)0));
      if (*pret == ((void *)0))
        return ((void *)0);
      pret = &((*pret)->u.s_binary.left);
      peek = (*((di)->n));
    }
  return pret;
}
