/* LBPMATCH module=EBOOT.BIN start=0x08b9c7f8 end=0x08b9c99c symbol=_Unwind_Find_FDE lang=c99 cc=gcc404xs-O2 */
/* Library source: libgcc (GCC 4.0.4) gcc/unwind-dw2-fde.c function _Unwind_Find_FDE, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1997-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/unwind_fde.h"

const fde *
_Unwind_Find_FDE (void *pc, struct dwarf_eh_bases *bases)
{
  struct object *ob;
  const fde *f = ((void *)0);
  ;
  __gthread_mutex_lock (&object_mutex);
  for (ob = seen_objects; ob; ob = ob->next)
    if (pc >= ob->pc_begin)
      {
        f = search_object (ob, pc);
        if (f)
          goto fini;
        break;
      }
  while ((ob = unseen_objects))
    {
      struct object **p;
      unseen_objects = ob->next;
      f = search_object (ob, pc);
      for (p = &seen_objects; *p ; p = &(*p)->next)
        if ((*p)->pc_begin < ob->pc_begin)
          break;
      ob->next = *p;
      *p = ob;
      if (f)
        goto fini;
    }
 fini:
  __gthread_mutex_unlock (&object_mutex);
  if (f)
    {
      int encoding;
      bases->tbase = ob->tbase;
      bases->dbase = ob->dbase;
      encoding = ob->s.b.encoding;
      if (ob->s.b.mixed_encoding)
        encoding = get_fde_encoding (f);
      read_encoded_value_with_base_fde (encoding, base_from_object (encoding, ob),
                                    f->pc_begin, (_Unwind_Ptr *)&bases->func);
    }
  return f;
}
