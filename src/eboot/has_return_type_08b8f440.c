/* LBPMATCH module=EBOOT.BIN start=0x08b8f440 end=0x08b8f4bc symbol=has_return_type lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function has_return_type, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

int
has_return_type (struct demangle_component *dc)
{
  if (dc == ((void *)0))
    return 0;
  switch (dc->type)
    {
    default:
      return 0;
    case DEMANGLE_COMPONENT_TEMPLATE:
      return ! is_ctor_dtor_or_conversion (((dc)->u.s_binary.left));
    case DEMANGLE_COMPONENT_RESTRICT_THIS:
    case DEMANGLE_COMPONENT_VOLATILE_THIS:
    case DEMANGLE_COMPONENT_CONST_THIS:
      return has_return_type (((dc)->u.s_binary.left));
    }
}
