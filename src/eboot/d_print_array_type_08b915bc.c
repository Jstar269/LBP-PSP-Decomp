/* LBPMATCH module=EBOOT.BIN start=0x08b915bc end=0x08b91810 symbol=d_print_array_type lang=c99 cc=gcc404xs-O2 lits=pool */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_print_array_type, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

void
d_print_array_type (struct d_print_info *dpi, const struct demangle_component *dc, struct d_print_mod *mods)
{
  int need_space;
  need_space = 1;
  if (mods != ((void *)0))
    {
      int need_paren;
      struct d_print_mod *p;
      need_paren = 0;
      for (p = mods; p != ((void *)0); p = p->next)
        {
          if (! p->printed)
            {
              if (p->mod->type == DEMANGLE_COMPONENT_ARRAY_TYPE)
                {
                  need_space = 0;
                  break;
                }
              else
                {
                  need_paren = 1;
                  need_space = 1;
                  break;
                }
            }
        }
      if (need_paren)
        do { if ((dpi)->buf != ((void *)0) && (dpi)->len + (sizeof (" (") - 1) <= (dpi)->alc) { memcpy ((dpi)->buf + (dpi)->len, ((" (")), (sizeof (" (") - 1)); (dpi)->len += sizeof (" (") - 1; } else d_print_append_buffer ((dpi), ((" (")), (sizeof (" (") - 1)); } while (0);
      d_print_mod_list (dpi, mods, 0);
      if (need_paren)
        do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = (')'); else d_print_append_char ((dpi), (')')); } while (0);
    }
  if (need_space)
    do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = (' '); else d_print_append_char ((dpi), (' ')); } while (0);
  do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = ('['); else d_print_append_char ((dpi), ('[')); } while (0);
  if (((dc)->u.s_binary.left) != ((void *)0))
    d_print_comp (dpi, ((dc)->u.s_binary.left));
  do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = (']'); else d_print_append_char ((dpi), (']')); } while (0);
}
