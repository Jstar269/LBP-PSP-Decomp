/* LBPMATCH module=EBOOT.BIN start=0x08b90cc0 end=0x08b90e18 symbol=d_expr_primary lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_expr_primary, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

struct demangle_component *
d_expr_primary (struct d_info *di)
{
  struct demangle_component *ret;
  if ((*((di)->n++)) != 'L')
    return ((void *)0);
  if ((*((di)->n)) == '_')
    ret = d_mangled_name (di, 0);
  else
    {
      struct demangle_component *type;
      enum demangle_component_type t;
      const char *s;
      type = d_type (di);
      if (type == ((void *)0))
        return ((void *)0);
      if (type->type == DEMANGLE_COMPONENT_BUILTIN_TYPE
          && type->u.s_builtin.type->print != D_PRINT_DEFAULT)
        di->expansion -= type->u.s_builtin.type->len;
      t = DEMANGLE_COMPONENT_LITERAL;
      if ((*((di)->n)) == 'n')
        {
          t = DEMANGLE_COMPONENT_LITERAL_NEG;
          ((di)->n += (1));
        }
      s = ((di)->n);
      while ((*((di)->n)) != 'E')
        ((di)->n += (1));
      ret = d_make_comp (di, t, type, d_make_name (di, s, ((di)->n) - s));
    }
  if ((*((di)->n++)) != 'E')
    return ((void *)0);
  return ret;
}
