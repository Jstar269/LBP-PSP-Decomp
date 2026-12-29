/* LBPMATCH module=EBOOT.BIN start=0x08b93a48 end=0x08b93d64 symbol=d_print_function_type lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_print_function_type, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

void
d_print_function_type (struct d_print_info *dpi, const struct demangle_component *dc, struct d_print_mod *mods)
{
  int need_paren;
  int saw_mod;
  int need_space;
  struct d_print_mod *p;
  struct d_print_mod *hold_modifiers;
  need_paren = 0;
  saw_mod = 0;
  need_space = 0;
  for (p = mods; p != ((void *)0); p = p->next)
    {
      if (p->printed)
        break;
      saw_mod = 1;
      switch (p->mod->type)
        {
        case DEMANGLE_COMPONENT_POINTER:
        case DEMANGLE_COMPONENT_REFERENCE:
          need_paren = 1;
          break;
        case DEMANGLE_COMPONENT_RESTRICT:
        case DEMANGLE_COMPONENT_VOLATILE:
        case DEMANGLE_COMPONENT_CONST:
        case DEMANGLE_COMPONENT_VENDOR_TYPE_QUAL:
        case DEMANGLE_COMPONENT_COMPLEX:
        case DEMANGLE_COMPONENT_IMAGINARY:
        case DEMANGLE_COMPONENT_PTRMEM_TYPE:
          need_space = 1;
          need_paren = 1;
          break;
        case DEMANGLE_COMPONENT_RESTRICT_THIS:
        case DEMANGLE_COMPONENT_VOLATILE_THIS:
        case DEMANGLE_COMPONENT_CONST_THIS:
          break;
        default:
          break;
        }
      if (need_paren)
        break;
    }
  if (((dc)->u.s_binary.left) != ((void *)0) && ! saw_mod)
    need_paren = 1;
  if (need_paren)
    {
      if (! need_space)
        {
          if (((dpi)->buf == ((void *)0) || (dpi)->len == 0 ? '\0' : (dpi)->buf[(dpi)->len - 1]) != '('
              && ((dpi)->buf == ((void *)0) || (dpi)->len == 0 ? '\0' : (dpi)->buf[(dpi)->len - 1]) != '*')
            need_space = 1;
        }
      if (need_space && ((dpi)->buf == ((void *)0) || (dpi)->len == 0 ? '\0' : (dpi)->buf[(dpi)->len - 1]) != ' ')
        do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = (' '); else d_print_append_char ((dpi), (' ')); } while (0);
      do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = ('('); else d_print_append_char ((dpi), ('(')); } while (0);
    }
  hold_modifiers = dpi->modifiers;
  dpi->modifiers = ((void *)0);
  d_print_mod_list (dpi, mods, 0);
  if (need_paren)
    do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = (')'); else d_print_append_char ((dpi), (')')); } while (0);
  do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = ('('); else d_print_append_char ((dpi), ('(')); } while (0);
  if (((dc)->u.s_binary.right) != ((void *)0))
    d_print_comp (dpi, ((dc)->u.s_binary.right));
  do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = (')'); else d_print_append_char ((dpi), (')')); } while (0);
  d_print_mod_list (dpi, mods, 1);
  dpi->modifiers = hold_modifiers;
}
