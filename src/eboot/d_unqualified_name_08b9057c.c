/* LBPMATCH module=EBOOT.BIN start=0x08b9057c end=0x08b90778 symbol=d_unqualified_name lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_unqualified_name, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

struct demangle_component *
d_unqualified_name (struct d_info *di)
{
  char peek;
  peek = (*((di)->n));
  if (((peek) >= '0' && (peek) <= '9'))
    return d_source_name (di);
  else if (((peek) >= 'a' && (peek) <= 'z'))
    {
      struct demangle_component *ret;
      ret = d_operator_name (di);
      if (ret != ((void *)0) && ret->type == DEMANGLE_COMPONENT_OPERATOR)
        di->expansion += sizeof "operator" + ret->u.s_operator.op->len - 2;
      return ret;
    }
  else if (peek == 'C' || peek == 'D')
    return d_ctor_dtor_name (di);
  else
    return ((void *)0);
}
