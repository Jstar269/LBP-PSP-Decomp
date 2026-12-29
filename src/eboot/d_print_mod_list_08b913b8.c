/* LBPMATCH module=EBOOT.BIN start=0x08b913b8 end=0x08b915bc symbol=d_print_mod_list lang=c99 cc=gcc404xs-O2 lits=pool */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_print_mod_list, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

void
d_print_mod_list (struct d_print_info *dpi, struct d_print_mod *mods, int suffix)
{
  struct d_print_template *hold_dpt;
  if (mods == ((void *)0) || ((dpi)->buf == ((void *)0)))
    return;
  if (mods->printed
      || (! suffix
          && (mods->mod->type == DEMANGLE_COMPONENT_RESTRICT_THIS
              || mods->mod->type == DEMANGLE_COMPONENT_VOLATILE_THIS
              || mods->mod->type == DEMANGLE_COMPONENT_CONST_THIS)))
    {
      d_print_mod_list (dpi, mods->next, suffix);
      return;
    }
  mods->printed = 1;
  hold_dpt = dpi->templates;
  dpi->templates = mods->templates;
  if (mods->mod->type == DEMANGLE_COMPONENT_FUNCTION_TYPE)
    {
      d_print_function_type (dpi, mods->mod, mods->next);
      dpi->templates = hold_dpt;
      return;
    }
  else if (mods->mod->type == DEMANGLE_COMPONENT_ARRAY_TYPE)
    {
      d_print_array_type (dpi, mods->mod, mods->next);
      dpi->templates = hold_dpt;
      return;
    }
  else if (mods->mod->type == DEMANGLE_COMPONENT_LOCAL_NAME)
    {
      struct d_print_mod *hold_modifiers;
      struct demangle_component *dc;
      hold_modifiers = dpi->modifiers;
      dpi->modifiers = ((void *)0);
      d_print_comp (dpi, ((mods->mod)->u.s_binary.left));
      dpi->modifiers = hold_modifiers;
      if ((dpi->options & (1 << 2)) == 0)
        do { if ((dpi)->buf != ((void *)0) && (dpi)->len + (sizeof ("::") - 1) <= (dpi)->alc) { memcpy ((dpi)->buf + (dpi)->len, (("::")), (sizeof ("::") - 1)); (dpi)->len += sizeof ("::") - 1; } else d_print_append_buffer ((dpi), (("::")), (sizeof ("::") - 1)); } while (0);
      else
        do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = ('.'); else d_print_append_char ((dpi), ('.')); } while (0);
      dc = ((mods->mod)->u.s_binary.right);
      while (dc->type == DEMANGLE_COMPONENT_RESTRICT_THIS
             || dc->type == DEMANGLE_COMPONENT_VOLATILE_THIS
             || dc->type == DEMANGLE_COMPONENT_CONST_THIS)
        dc = ((dc)->u.s_binary.left);
      d_print_comp (dpi, dc);
      dpi->templates = hold_dpt;
      return;
    }
  d_print_mod (dpi, mods->mod);
  dpi->templates = hold_dpt;
  d_print_mod_list (dpi, mods->next, suffix);
}
