/* LBPMATCH module=EBOOT.BIN start=0x08b908c0 end=0x08b90c84 symbol=d_encoding lang=c99 cc=gcc404xs-O2 rodata=0x08bd9e48 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_encoding, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

struct demangle_component *
d_encoding (struct d_info *di, int top_level)
{
  char peek = (*((di)->n));
  if (peek == 'G' || peek == 'T')
    return d_special_name (di);
  else
    {
      struct demangle_component *dc;
      dc = d_name (di);
      if (dc != ((void *)0) && top_level && (di->options & (1 << 0)) == 0)
        {
          while (dc->type == DEMANGLE_COMPONENT_RESTRICT_THIS
                 || dc->type == DEMANGLE_COMPONENT_VOLATILE_THIS
                 || dc->type == DEMANGLE_COMPONENT_CONST_THIS)
            dc = ((dc)->u.s_binary.left);
          if (dc->type == DEMANGLE_COMPONENT_LOCAL_NAME)
            {
              struct demangle_component *dcr;
              dcr = ((dc)->u.s_binary.right);
              while (dcr->type == DEMANGLE_COMPONENT_RESTRICT_THIS
                     || dcr->type == DEMANGLE_COMPONENT_VOLATILE_THIS
                     || dcr->type == DEMANGLE_COMPONENT_CONST_THIS)
                dcr = ((dcr)->u.s_binary.left);
              dc->u.s_binary.right = dcr;
            }
          return dc;
        }
      peek = (*((di)->n));
      if (peek == '\0' || peek == 'E')
        return dc;
      return d_make_comp (di, DEMANGLE_COMPONENT_TYPED_NAME, dc,
                          d_bare_function_type (di, has_return_type (dc)));
    }
}
