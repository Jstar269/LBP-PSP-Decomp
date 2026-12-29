#ifndef LBP_GNU_DEMANGLE_H
#define LBP_GNU_DEMANGLE_H

/* Declarations for the C++ name demangler of libiberty, from GCC 4.0.4, preprocessed and cut down to what the sources that
   include this file need:
     libiberty/cp-demangle.c, Copyright (C) 2003-2004 Free Software Foundation, Inc.
     libiberty/cp-demangle.h, Copyright (C) 2003-2004 Free Software Foundation, Inc.
     include/demangle.h, Copyright 1992-1998, 2000-2004 Free Software Foundation, Inc. (no linking exception)
   GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above, and the old-style function definitions of cp-demangle.c became prototypes; here under GPL-3.0-or-later. */

typedef unsigned int size_t;
void free (void *);

enum gnu_v3_ctor_kinds {
  gnu_v3_complete_object_ctor = 1,
  gnu_v3_base_object_ctor,
  gnu_v3_complete_object_allocating_ctor
};

enum gnu_v3_dtor_kinds {
  gnu_v3_deleting_dtor = 1,
  gnu_v3_complete_object_dtor,
  gnu_v3_base_object_dtor
};

enum demangle_component_type
{
  DEMANGLE_COMPONENT_NAME,
  DEMANGLE_COMPONENT_QUAL_NAME,
  DEMANGLE_COMPONENT_LOCAL_NAME,
  DEMANGLE_COMPONENT_TYPED_NAME,
  DEMANGLE_COMPONENT_TEMPLATE,
  DEMANGLE_COMPONENT_TEMPLATE_PARAM,
  DEMANGLE_COMPONENT_CTOR,
  DEMANGLE_COMPONENT_DTOR,
  DEMANGLE_COMPONENT_VTABLE,
  DEMANGLE_COMPONENT_VTT,
  DEMANGLE_COMPONENT_CONSTRUCTION_VTABLE,
  DEMANGLE_COMPONENT_TYPEINFO,
  DEMANGLE_COMPONENT_TYPEINFO_NAME,
  DEMANGLE_COMPONENT_TYPEINFO_FN,
  DEMANGLE_COMPONENT_THUNK,
  DEMANGLE_COMPONENT_VIRTUAL_THUNK,
  DEMANGLE_COMPONENT_COVARIANT_THUNK,
  DEMANGLE_COMPONENT_JAVA_CLASS,
  DEMANGLE_COMPONENT_GUARD,
  DEMANGLE_COMPONENT_REFTEMP,
  DEMANGLE_COMPONENT_SUB_STD,
  DEMANGLE_COMPONENT_RESTRICT,
  DEMANGLE_COMPONENT_VOLATILE,
  DEMANGLE_COMPONENT_CONST,
  DEMANGLE_COMPONENT_RESTRICT_THIS,
  DEMANGLE_COMPONENT_VOLATILE_THIS,
  DEMANGLE_COMPONENT_CONST_THIS,
  DEMANGLE_COMPONENT_VENDOR_TYPE_QUAL,
  DEMANGLE_COMPONENT_POINTER,
  DEMANGLE_COMPONENT_REFERENCE,
  DEMANGLE_COMPONENT_COMPLEX,
  DEMANGLE_COMPONENT_IMAGINARY,
  DEMANGLE_COMPONENT_BUILTIN_TYPE,
  DEMANGLE_COMPONENT_VENDOR_TYPE,
  DEMANGLE_COMPONENT_FUNCTION_TYPE,
  DEMANGLE_COMPONENT_ARRAY_TYPE,
  DEMANGLE_COMPONENT_PTRMEM_TYPE,
  DEMANGLE_COMPONENT_ARGLIST,
  DEMANGLE_COMPONENT_TEMPLATE_ARGLIST,
  DEMANGLE_COMPONENT_OPERATOR,
  DEMANGLE_COMPONENT_EXTENDED_OPERATOR,
  DEMANGLE_COMPONENT_CAST,
  DEMANGLE_COMPONENT_UNARY,
  DEMANGLE_COMPONENT_BINARY,
  DEMANGLE_COMPONENT_BINARY_ARGS,
  DEMANGLE_COMPONENT_TRINARY,
  DEMANGLE_COMPONENT_TRINARY_ARG1,
  DEMANGLE_COMPONENT_TRINARY_ARG2,
  DEMANGLE_COMPONENT_LITERAL,
  DEMANGLE_COMPONENT_LITERAL_NEG
};

struct demangle_component
{
  enum demangle_component_type type;
  union
  {
    struct
    {
      const char *s;
      int len;
    } s_name;
    struct
    {
      const struct demangle_operator_info *op;
    } s_operator;
    struct
    {
      int args;
      struct demangle_component *name;
    } s_extended_operator;
    struct
    {
      enum gnu_v3_ctor_kinds kind;
      struct demangle_component *name;
    } s_ctor;
    struct
    {
      enum gnu_v3_dtor_kinds kind;
      struct demangle_component *name;
    } s_dtor;
    struct
    {
      const struct demangle_builtin_type_info *type;
    } s_builtin;
    struct
    {
      const char* string;
      int len;
    } s_string;
    struct
    {
      long number;
    } s_number;
    struct
    {
      struct demangle_component *left;
      struct demangle_component *right;
    } s_binary;
  } u;
};

struct demangle_operator_info
{
  const char *code;
  const char *name;
  int len;
  int args;
};

enum d_builtin_type_print
{
  D_PRINT_DEFAULT,
  D_PRINT_INT,
  D_PRINT_UNSIGNED,
  D_PRINT_LONG,
  D_PRINT_UNSIGNED_LONG,
  D_PRINT_LONG_LONG,
  D_PRINT_UNSIGNED_LONG_LONG,
  D_PRINT_BOOL,
  D_PRINT_FLOAT,
  D_PRINT_VOID
};

struct demangle_builtin_type_info
{
  const char *name;
  int len;
  const char *java_name;
  int java_len;
  enum d_builtin_type_print print;
};

struct d_info
{
  const char *s;
  const char *send;
  int options;
  const char *n;
  struct demangle_component *comps;
  int next_comp;
  int num_comps;
  struct demangle_component **subs;
  int next_sub;
  int num_subs;
  int did_subs;
  struct demangle_component *last_name;
  int expansion;
};

static
const struct demangle_builtin_type_info
cplus_demangle_builtin_types[(26)];

struct demangle_component *
d_type (struct d_info *);

struct d_standard_sub_info
{
  char code;
  const char *simple_expansion;
  int simple_len;
  const char *full_expansion;
  int full_len;
  const char *set_last_name;
  int set_last_name_len;
};

struct d_print_template
{
  struct d_print_template *next;
  const struct demangle_component *template;
};

struct d_print_mod
{
  struct d_print_mod *next;
  const struct demangle_component *mod;
  int printed;
  struct d_print_template *templates;
};

struct d_print_info
{
  int options;
  char *buf;
  size_t len;
  size_t alc;
  struct d_print_template *templates;
  struct d_print_mod *modifiers;
  int allocation_failure;
};
int
is_ctor_dtor_or_conversion (struct demangle_component *);

struct demangle_component *
d_encoding (struct d_info *, int);

struct demangle_component *
d_name (struct d_info *);

static struct demangle_component *
d_nested_name (struct d_info *);

static struct demangle_component *
d_prefix (struct d_info *);

struct demangle_component *
d_unqualified_name (struct d_info *);

struct demangle_component *
d_source_name (struct d_info *);
long
d_number (struct d_info *);

static struct demangle_component *
d_identifier (struct d_info *, int);

struct demangle_component *
d_operator_name (struct d_info *);

static struct demangle_component *
d_special_name (struct d_info *);
int
d_call_offset (struct d_info *, int);

static struct demangle_component *
d_ctor_dtor_name (struct d_info *);

struct demangle_component **
d_cv_qualifiers (struct d_info *, struct demangle_component **, int);

static struct demangle_component *
d_function_type (struct d_info *);

struct demangle_component *
d_bare_function_type (struct d_info *, int);

struct demangle_component *
d_class_enum_type (struct d_info *);

static struct demangle_component *
d_array_type (struct d_info *);

static struct demangle_component *
d_pointer_to_member_type (struct d_info *);

struct demangle_component *
d_template_param (struct d_info *);

struct demangle_component *
d_template_args (struct d_info *);

static struct demangle_component *
d_template_arg (struct d_info *);

struct demangle_component *
d_expression (struct d_info *);

struct demangle_component *
d_expr_primary (struct d_info *);

static struct demangle_component *
d_local_name (struct d_info *);
int
d_discriminator (struct d_info *);
int
d_add_substitution (struct d_info *, struct demangle_component *);

struct demangle_component *
d_substitution (struct d_info *, int);
void
d_print_comp (struct d_print_info *, const struct demangle_component *);

static void
d_print_java_identifier (struct d_print_info *, const char *, int);
void
d_print_mod (struct d_print_info *, const struct demangle_component *);
void
d_print_function_type (struct d_print_info *, const struct demangle_component *, struct d_print_mod *);
void
d_print_array_type (struct d_print_info *, const struct demangle_component *, struct d_print_mod *);
void
d_print_expr_op (struct d_print_info *, const struct demangle_component *);
void
d_print_cast (struct d_print_info *, const struct demangle_component *);

static
int
d_fill_name (struct demangle_component *p, const char *s, int len)
{
  if (p == ((void *)0) || s == ((void *)0) || len == 0)
    return 0;
  p->type = DEMANGLE_COMPONENT_NAME;
  p->u.s_name.s = s;
  p->u.s_name.len = len;
  return 1;
}

static
int
d_fill_extended_operator (struct demangle_component *p, int args, struct demangle_component *name)
{
  if (p == ((void *)0) || args < 0 || name == ((void *)0))
    return 0;
  p->type = DEMANGLE_COMPONENT_EXTENDED_OPERATOR;
  p->u.s_extended_operator.args = args;
  p->u.s_extended_operator.name = name;
  return 1;
}

static
int
d_fill_ctor (struct demangle_component *p, enum gnu_v3_ctor_kinds kind, struct demangle_component *name)
{
  if (p == ((void *)0)
      || name == ((void *)0)
      || (kind < gnu_v3_complete_object_ctor
          && kind > gnu_v3_complete_object_allocating_ctor))
    return 0;
  p->type = DEMANGLE_COMPONENT_CTOR;
  p->u.s_ctor.kind = kind;
  p->u.s_ctor.name = name;
  return 1;
}

static
int
d_fill_dtor (struct demangle_component *p, enum gnu_v3_dtor_kinds kind, struct demangle_component *name)
{
  if (p == ((void *)0)
      || name == ((void *)0)
      || (kind < gnu_v3_deleting_dtor
          && kind > gnu_v3_base_object_dtor))
    return 0;
  p->type = DEMANGLE_COMPONENT_DTOR;
  p->u.s_dtor.kind = kind;
  p->u.s_dtor.name = name;
  return 1;
}

struct demangle_component *
d_make_empty (struct d_info *di);

struct demangle_component *
d_make_comp (struct d_info *di, enum demangle_component_type type, struct demangle_component *left, struct demangle_component *right);

struct demangle_component *
d_make_name (struct d_info *di, const char *s, int len);

static struct demangle_component *
d_make_builtin_type (struct d_info *di, const struct demangle_builtin_type_info *type)
{
  struct demangle_component *p;
  if (type == ((void *)0))
    return ((void *)0);
  p = d_make_empty (di);
  if (p != ((void *)0))
    {
      p->type = DEMANGLE_COMPONENT_BUILTIN_TYPE;
      p->u.s_builtin.type = type;
    }
  return p;
}

static struct demangle_component *
d_make_operator (struct d_info *di, const struct demangle_operator_info *op)
{
  struct demangle_component *p;
  p = d_make_empty (di);
  if (p != ((void *)0))
    {
      p->type = DEMANGLE_COMPONENT_OPERATOR;
      p->u.s_operator.op = op;
    }
  return p;
}

static struct demangle_component *
d_make_extended_operator (struct d_info *di, int args, struct demangle_component *name)
{
  struct demangle_component *p;
  p = d_make_empty (di);
  if (! d_fill_extended_operator (p, args, name))
    return ((void *)0);
  return p;
}

static struct demangle_component *
d_make_ctor (struct d_info *di, enum gnu_v3_ctor_kinds kind, struct demangle_component *name)
{
  struct demangle_component *p;
  p = d_make_empty (di);
  if (! d_fill_ctor (p, kind, name))
    return ((void *)0);
  return p;
}

static struct demangle_component *
d_make_dtor (struct d_info *di, enum gnu_v3_dtor_kinds kind, struct demangle_component *name)
{
  struct demangle_component *p;
  p = d_make_empty (di);
  if (! d_fill_dtor (p, kind, name))
    return ((void *)0);
  return p;
}

static struct demangle_component *
d_make_template_param (struct d_info *di, long i)
{
  struct demangle_component *p;
  p = d_make_empty (di);
  if (p != ((void *)0))
    {
      p->type = DEMANGLE_COMPONENT_TEMPLATE_PARAM;
      p->u.s_number.number = i;
    }
  return p;
}

struct demangle_component *
d_make_sub (struct d_info *di, const char *name, int len);

struct demangle_component *
d_mangled_name (struct d_info *di, int top_level);
int
has_return_type (struct demangle_component *dc);
int
is_ctor_dtor_or_conversion (struct demangle_component *dc);

struct demangle_component *
d_encoding (struct d_info *di, int top_level);

struct demangle_component *
d_name (struct d_info *di);

static struct demangle_component *
d_nested_name (struct d_info *di)
{
  struct demangle_component *ret;
  struct demangle_component **pret;
  if ((*((di)->n++)) != 'N')
    return ((void *)0);
  pret = d_cv_qualifiers (di, &ret, 1);
  if (pret == ((void *)0))
    return ((void *)0);
  *pret = d_prefix (di);
  if (*pret == ((void *)0))
    return ((void *)0);
  if ((*((di)->n++)) != 'E')
    return ((void *)0);
  return ret;
}

static struct demangle_component *
d_prefix (struct d_info *di)
{
  struct demangle_component *ret = ((void *)0);
  while (1)
    {
      char peek;
      enum demangle_component_type comb_type;
      struct demangle_component *dc;
      peek = (*((di)->n));
      if (peek == '\0')
        return ((void *)0);
      comb_type = DEMANGLE_COMPONENT_QUAL_NAME;
      if (((peek) >= '0' && (peek) <= '9')
          || ((peek) >= 'a' && (peek) <= 'z')
          || peek == 'C'
          || peek == 'D')
        dc = d_unqualified_name (di);
      else if (peek == 'S')
        dc = d_substitution (di, 1);
      else if (peek == 'I')
        {
          if (ret == ((void *)0))
            return ((void *)0);
          comb_type = DEMANGLE_COMPONENT_TEMPLATE;
          dc = d_template_args (di);
        }
      else if (peek == 'T')
        dc = d_template_param (di);
      else if (peek == 'E')
        return ret;
      else
        return ((void *)0);
      if (ret == ((void *)0))
        ret = dc;
      else
        ret = d_make_comp (di, comb_type, ret, dc);
      if (peek != 'S' && (*((di)->n)) != 'E')
        {
          if (! d_add_substitution (di, ret))
            return ((void *)0);
        }
    }
}

struct demangle_component *
d_unqualified_name (struct d_info *di);

struct demangle_component *
d_source_name (struct d_info *di);
long
d_number (struct d_info *di);

static struct demangle_component *
d_identifier (struct d_info *di, int len)
{
  const char *name;
  name = ((di)->n);
  if (di->send - name < len)
    return ((void *)0);
  ((di)->n += (len));
  if ((di->options & (1 << 2)) != 0
      && (*((di)->n)) == '$')
    ((di)->n += (1));
  if (len >= (int) (sizeof ("_GLOBAL_") - 1) + 2
      && memcmp (name, "_GLOBAL_",
                 (sizeof ("_GLOBAL_") - 1)) == 0)
    {
      const char *s;
      s = name + (sizeof ("_GLOBAL_") - 1);
      if ((*s == '.' || *s == '_' || *s == '$')
          && s[1] == 'N')
        {
          di->expansion -= len - sizeof "(anonymous namespace)";
          return d_make_name (di, "(anonymous namespace)",
                              sizeof "(anonymous namespace)" - 1);
        }
    }
  return d_make_name (di, name, len);
}
extern const struct demangle_operator_info cplus_demangle_operators[50];

struct demangle_component *
d_operator_name (struct d_info *di);

static struct demangle_component *
d_special_name (struct d_info *di)
{
  char c;
  di->expansion += 20;
  c = (*((di)->n++));
  if (c == 'T')
    {
      switch ((*((di)->n++)))
        {
        case 'V':
          di->expansion -= 5;
          return d_make_comp (di, DEMANGLE_COMPONENT_VTABLE,
                              d_type (di), ((void *)0));
        case 'T':
          di->expansion -= 10;
          return d_make_comp (di, DEMANGLE_COMPONENT_VTT,
                              d_type (di), ((void *)0));
        case 'I':
          return d_make_comp (di, DEMANGLE_COMPONENT_TYPEINFO,
                              d_type (di), ((void *)0));
        case 'S':
          return d_make_comp (di, DEMANGLE_COMPONENT_TYPEINFO_NAME,
                              d_type (di), ((void *)0));
        case 'h':
          if (! d_call_offset (di, 'h'))
            return ((void *)0);
          return d_make_comp (di, DEMANGLE_COMPONENT_THUNK,
                              d_encoding (di, 0), ((void *)0));
        case 'v':
          if (! d_call_offset (di, 'v'))
            return ((void *)0);
          return d_make_comp (di, DEMANGLE_COMPONENT_VIRTUAL_THUNK,
                              d_encoding (di, 0), ((void *)0));
        case 'c':
          if (! d_call_offset (di, '\0'))
            return ((void *)0);
          if (! d_call_offset (di, '\0'))
            return ((void *)0);
          return d_make_comp (di, DEMANGLE_COMPONENT_COVARIANT_THUNK,
                              d_encoding (di, 0), ((void *)0));
        case 'C':
          {
            struct demangle_component *derived_type;
            long offset;
            struct demangle_component *base_type;
            derived_type = d_type (di);
            offset = d_number (di);
            if (offset < 0)
              return ((void *)0);
            if ((*((di)->n++)) != '_')
              return ((void *)0);
            base_type = d_type (di);
            di->expansion += 5;
            return d_make_comp (di, DEMANGLE_COMPONENT_CONSTRUCTION_VTABLE,
                                base_type, derived_type);
          }
        case 'F':
          return d_make_comp (di, DEMANGLE_COMPONENT_TYPEINFO_FN,
                              d_type (di), ((void *)0));
        case 'J':
          return d_make_comp (di, DEMANGLE_COMPONENT_JAVA_CLASS,
                              d_type (di), ((void *)0));
        default:
          return ((void *)0);
        }
    }
  else if (c == 'G')
    {
      switch ((*((di)->n++)))
        {
        case 'V':
          return d_make_comp (di, DEMANGLE_COMPONENT_GUARD, d_name (di), ((void *)0));
        case 'R':
          return d_make_comp (di, DEMANGLE_COMPONENT_REFTEMP, d_name (di),
                              ((void *)0));
        default:
          return ((void *)0);
        }
    }
  else
    return ((void *)0);
}
int
d_call_offset (struct d_info *di, int c);

static struct demangle_component *
d_ctor_dtor_name (struct d_info *di)
{
  if (di->last_name != ((void *)0))
    {
      if (di->last_name->type == DEMANGLE_COMPONENT_NAME)
        di->expansion += di->last_name->u.s_name.len;
      else if (di->last_name->type == DEMANGLE_COMPONENT_SUB_STD)
        di->expansion += di->last_name->u.s_string.len;
    }
  switch ((*((di)->n++)))
    {
    case 'C':
      {
        enum gnu_v3_ctor_kinds kind;
        switch ((*((di)->n++)))
          {
          case '1':
            kind = gnu_v3_complete_object_ctor;
            break;
          case '2':
            kind = gnu_v3_base_object_ctor;
            break;
          case '3':
            kind = gnu_v3_complete_object_allocating_ctor;
            break;
          default:
            return ((void *)0);
          }
        return d_make_ctor (di, kind, di->last_name);
      }
    case 'D':
      {
        enum gnu_v3_dtor_kinds kind;
        switch ((*((di)->n++)))
          {
          case '0':
            kind = gnu_v3_deleting_dtor;
            break;
          case '1':
            kind = gnu_v3_complete_object_dtor;
            break;
          case '2':
            kind = gnu_v3_base_object_dtor;
            break;
          default:
            return ((void *)0);
          }
        return d_make_dtor (di, kind, di->last_name);
      }
    default:
      return ((void *)0);
    }
}

struct demangle_component *
d_type (struct d_info *di);

struct demangle_component **
d_cv_qualifiers (struct d_info *di, struct demangle_component **pret, int member_fn);

static struct demangle_component *
d_function_type (struct d_info *di)
{
  struct demangle_component *ret;
  if ((*((di)->n++)) != 'F')
    return ((void *)0);
  if ((*((di)->n)) == 'Y')
    {
      ((di)->n += (1));
    }
  ret = d_bare_function_type (di, 1);
  if ((*((di)->n++)) != 'E')
    return ((void *)0);
  return ret;
}

struct demangle_component *
d_bare_function_type (struct d_info *di, int has_return_type);

struct demangle_component *
d_class_enum_type (struct d_info *di);

static struct demangle_component *
d_array_type (struct d_info *di)
{
  char peek;
  struct demangle_component *dim;
  if ((*((di)->n++)) != 'A')
    return ((void *)0);
  peek = (*((di)->n));
  if (peek == '_')
    dim = ((void *)0);
  else if (((peek) >= '0' && (peek) <= '9'))
    {
      const char *s;
      s = ((di)->n);
      do
        {
          ((di)->n += (1));
          peek = (*((di)->n));
        }
      while (((peek) >= '0' && (peek) <= '9'));
      dim = d_make_name (di, s, ((di)->n) - s);
      if (dim == ((void *)0))
        return ((void *)0);
    }
  else
    {
      dim = d_expression (di);
      if (dim == ((void *)0))
        return ((void *)0);
    }
  if ((*((di)->n++)) != '_')
    return ((void *)0);
  return d_make_comp (di, DEMANGLE_COMPONENT_ARRAY_TYPE, dim,
                      d_type (di));
}

static struct demangle_component *
d_pointer_to_member_type (struct d_info *di)
{
  struct demangle_component *cl;
  struct demangle_component *mem;
  struct demangle_component **pmem;
  if ((*((di)->n++)) != 'M')
    return ((void *)0);
  cl = d_type (di);
  pmem = d_cv_qualifiers (di, &mem, 1);
  if (pmem == ((void *)0))
    return ((void *)0);
  *pmem = d_type (di);
  return d_make_comp (di, DEMANGLE_COMPONENT_PTRMEM_TYPE, cl, mem);
}

struct demangle_component *
d_template_param (struct d_info *di);

struct demangle_component *
d_template_args (struct d_info *di);

static struct demangle_component *
d_template_arg (struct d_info *di)
{
  struct demangle_component *ret;
  switch ((*((di)->n)))
    {
    case 'X':
      ((di)->n += (1));
      ret = d_expression (di);
      if ((*((di)->n++)) != 'E')
        return ((void *)0);
      return ret;
    case 'L':
      return d_expr_primary (di);
    default:
      return d_type (di);
    }
}

struct demangle_component *
d_expression (struct d_info *di);

struct demangle_component *
d_expr_primary (struct d_info *di);

static struct demangle_component *
d_local_name (struct d_info *di)
{
  struct demangle_component *function;
  if ((*((di)->n++)) != 'Z')
    return ((void *)0);
  function = d_encoding (di, 0);
  if ((*((di)->n++)) != 'E')
    return ((void *)0);
  if ((*((di)->n)) == 's')
    {
      ((di)->n += (1));
      if (! d_discriminator (di))
        return ((void *)0);
      return d_make_comp (di, DEMANGLE_COMPONENT_LOCAL_NAME, function,
                          d_make_name (di, "string literal",
                                       sizeof "string literal" - 1));
    }
  else
    {
      struct demangle_component *name;
      name = d_name (di);
      if (! d_discriminator (di))
        return ((void *)0);
      return d_make_comp (di, DEMANGLE_COMPONENT_LOCAL_NAME, function, name);
    }
}
int
d_discriminator (struct d_info *di);
int
d_add_substitution (struct d_info *di, struct demangle_component *dc);
extern const struct d_standard_sub_info standard_subs[7];

struct demangle_component *
d_substitution (struct d_info *di, int prefix);
void
d_print_resize (struct d_print_info *dpi, size_t add);
void
d_print_append_char (struct d_print_info *dpi, int c);
void
d_print_append_buffer (struct d_print_info *dpi, const char *s, size_t l);
void
d_print_error (struct d_print_info *dpi);

static
char *
d_print (int options, const struct demangle_component *dc, int estimate, size_t *palc)
{
  struct d_print_info dpi;
  dpi.options = options;
  dpi.alc = estimate + 1;
  dpi.buf = malloc (dpi.alc);
  if (dpi.buf == ((void *)0))
    {
      *palc = 1;
      return ((void *)0);
    }
  dpi.len = 0;
  dpi.templates = ((void *)0);
  dpi.modifiers = ((void *)0);
  dpi.allocation_failure = 0;
  d_print_comp (&dpi, dc);
  do { if ((&dpi)->buf != ((void *)0) && (&dpi)->len < (&dpi)->alc) (&dpi)->buf[(&dpi)->len++] = ('\0'); else d_print_append_char ((&dpi), ('\0')); } while (0);
  if (dpi.buf != ((void *)0))
    *palc = dpi.alc;
  else
    *palc = dpi.allocation_failure;
  return dpi.buf;
}
void
d_print_comp (struct d_print_info *dpi, const struct demangle_component *dc);

static void
d_print_java_identifier (struct d_print_info *dpi, const char *name, int len)
{
  const char *p;
  const char *end;
  end = name + len;
  for (p = name; p < end; ++p)
    {
      if (end - p > 3
          && p[0] == '_'
          && p[1] == '_'
          && p[2] == 'U')
        {
          unsigned long c;
          const char *q;
          c = 0;
          for (q = p + 3; q < end; ++q)
            {
              int dig;
              if (((*q) >= '0' && (*q) <= '9'))
                dig = *q - '0';
              else if (*q >= 'A' && *q <= 'F')
                dig = *q - 'A' + 10;
              else if (*q >= 'a' && *q <= 'f')
                dig = *q - 'a' + 10;
              else
                break;
              c = c * 16 + dig;
            }
          if (q < end && *q == '_' && c < 256)
            {
              do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = (c); else d_print_append_char ((dpi), (c)); } while (0);
              p = q;
              continue;
            }
        }
      do { if ((dpi)->buf != ((void *)0) && (dpi)->len < (dpi)->alc) (dpi)->buf[(dpi)->len++] = (*p); else d_print_append_char ((dpi), (*p)); } while (0);
    }
}
void
d_print_mod_list (struct d_print_info *dpi, struct d_print_mod *mods, int suffix);
void
d_print_mod (struct d_print_info *dpi, const struct demangle_component *mod);
void
d_print_function_type (struct d_print_info *dpi, const struct demangle_component *dc, struct d_print_mod *mods);
void
d_print_array_type (struct d_print_info *dpi, const struct demangle_component *dc, struct d_print_mod *mods);
void
d_print_expr_op (struct d_print_info *dpi, const struct demangle_component *dc);
void
d_print_cast (struct d_print_info *dpi, const struct demangle_component *dc);

static
void
d_init_info (const char *mangled, int options, size_t len, struct d_info *di)
{
  di->s = mangled;
  di->send = mangled + len;
  di->options = options;
  di->n = mangled;
  di->num_comps = 2 * len;
  di->next_comp = 0;
  di->num_subs = len;
  di->next_sub = 0;
  di->did_subs = 0;
  di->last_name = ((void *)0);
  di->expansion = 0;
}
char *
d_demangle (const char* mangled, int options, size_t *palc);
char *
__cxa_demangle (const char *mangled_name, char *output_buffer, size_t *length, int *status);

#endif
