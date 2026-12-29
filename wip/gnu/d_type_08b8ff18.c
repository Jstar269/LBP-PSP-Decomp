/* LBPMATCH module=EBOOT.BIN start=0x08b8ff18 end=0x08b903e8 symbol=d_type lang=c99 cc=gcc404xs-O2 */
/* Library source: libiberty (GCC 4.0.4) libiberty/cp-demangle.c function d_type, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; compared 2026-12-28 (lbplibrary.py): 308 words for 308, 10 differ outside relocations.
   Copyright (C) 2003-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/demangle.h"

struct demangle_component *
d_type (struct d_info *di)
{
  char peek;
  struct demangle_component *ret;
  int can_subst;
  peek = (*((di)->n));
  if (peek == 'r' || peek == 'V' || peek == 'K')
    {
      struct demangle_component **pret;
      pret = d_cv_qualifiers (di, &ret, 0);
      if (pret == ((void *)0))
        return ((void *)0);
      *pret = d_type (di);
      if (! d_add_substitution (di, ret))
        return ((void *)0);
      return ret;
    }
  can_subst = 1;
  switch (peek)
    {
    case 'a': case 'b': case 'c': case 'd': case 'e': case 'f': case 'g':
    case 'h': case 'i': case 'j': case 'l': case 'm': case 'n':
    case 'o': case 's': case 't':
    case 'v': case 'w': case 'x': case 'y': case 'z':
      ret = d_make_builtin_type (di,
                                 &cplus_demangle_builtin_types[peek - 'a']);
      di->expansion += ret->u.s_builtin.type->len;
      can_subst = 0;
      ((di)->n += (1));
      break;
    case 'u':
      ((di)->n += (1));
      ret = d_make_comp (di, DEMANGLE_COMPONENT_VENDOR_TYPE,
                         d_source_name (di), ((void *)0));
      break;
    case 'F':
      ret = d_function_type (di);
      break;
    case '0': case '1': case '2': case '3': case '4':
    case '5': case '6': case '7': case '8': case '9':
    case 'N':
    case 'Z':
      ret = d_class_enum_type (di);
      break;
    case 'A':
      ret = d_array_type (di);
      break;
    case 'M':
      ret = d_pointer_to_member_type (di);
      break;
    case 'T':
      ret = d_template_param (di);
      if ((*((di)->n)) == 'I')
        {
          if (! d_add_substitution (di, ret))
            return ((void *)0);
          ret = d_make_comp (di, DEMANGLE_COMPONENT_TEMPLATE, ret,
                             d_template_args (di));
        }
      break;
    case 'S':
      {
        char peek_next;
        peek_next = ((di)->n[1]);
        if (((peek_next) >= '0' && (peek_next) <= '9')
            || peek_next == '_'
            || ((peek_next) >= 'A' && (peek_next) <= 'Z'))
          {
            ret = d_substitution (di, 0);
            if ((*((di)->n)) == 'I')
              ret = d_make_comp (di, DEMANGLE_COMPONENT_TEMPLATE, ret,
                                 d_template_args (di));
            else
              can_subst = 0;
          }
        else
          {
            ret = d_class_enum_type (di);
            if (ret != ((void *)0) && ret->type == DEMANGLE_COMPONENT_SUB_STD)
              can_subst = 0;
          }
      }
      break;
    case 'P':
      ((di)->n += (1));
      ret = d_make_comp (di, DEMANGLE_COMPONENT_POINTER,
                         d_type (di), ((void *)0));
      break;
    case 'R':
      ((di)->n += (1));
      ret = d_make_comp (di, DEMANGLE_COMPONENT_REFERENCE,
                         d_type (di), ((void *)0));
      break;
    case 'C':
      ((di)->n += (1));
      ret = d_make_comp (di, DEMANGLE_COMPONENT_COMPLEX,
                         d_type (di), ((void *)0));
      break;
    case 'G':
      ((di)->n += (1));
      ret = d_make_comp (di, DEMANGLE_COMPONENT_IMAGINARY,
                         d_type (di), ((void *)0));
      break;
    case 'U':
      ((di)->n += (1));
      ret = d_source_name (di);
      ret = d_make_comp (di, DEMANGLE_COMPONENT_VENDOR_TYPE_QUAL,
                         d_type (di), ret);
      break;
    default:
      return ((void *)0);
    }
  if (can_subst)
    {
      if (! d_add_substitution (di, ret))
        return ((void *)0);
    }
  return ret;
}
