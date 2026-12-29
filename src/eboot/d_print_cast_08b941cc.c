/* LBPMATCH module=EBOOT.BIN start=0x08b941cc end=0x08b943a4 symbol=d_print_cast lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_print_cast, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

void
d_print_cast (struct d_print_info *dpi, const struct demangle_component *dc)
{
  if (((dc)->u.s_binary.left)->type != DEMANGLE_COMPONENT_TEMPLATE)
    d_print_comp (dpi, ((dc)->u.s_binary.left));
  else
    {
      struct d_print_mod *hold_dpm;
      struct d_print_template dpt;
      hold_dpm = dpi->modifiers;
      dpi->modifiers = ((void *)0);
      dpt.next = dpi->templates;
      dpi->templates = &dpt;
      dpt.template = ((dc)->u.s_binary.left);
      d_print_comp (dpi, ((((dc)->u.s_binary.left))->u.s_binary.left));
      dpi->templates = dpt.next;
      if (((dpi)->buf == ((void *)0) || (dpi)->len == 0 ? '\0' : (dpi)->buf[(dpi)->len - 1]) == '<')
        do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = (' '); else d_print_append_char ((dpi), (' ')); } while (0);
      do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = ('<'); else d_print_append_char ((dpi), ('<')); } while (0);
      d_print_comp (dpi, ((((dc)->u.s_binary.left))->u.s_binary.right));
      if (((dpi)->buf == ((void *)0) || (dpi)->len == 0 ? '\0' : (dpi)->buf[(dpi)->len - 1]) == '>')
        do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = (' '); else d_print_append_char ((dpi), (' ')); } while (0);
      do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = ('>'); else d_print_append_char ((dpi), ('>')); } while (0);
      dpi->modifiers = hold_dpm;
    }
}
