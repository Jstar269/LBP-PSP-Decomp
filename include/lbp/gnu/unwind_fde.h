#ifndef LBP_GNU_UNWIND_FDE_H
#define LBP_GNU_UNWIND_FDE_H

/* Declarations for libgcc's search for the frame description of an address, from GCC 4.0.4, preprocessed and cut down to what the sources that
   include this file need:
     gcc/unwind-dw2-fde.c, Copyright (C) 1997-2004 Free Software Foundation, Inc.
     gcc/unwind-dw2-fde.h, Copyright (C) 1997-2004 Free Software Foundation, Inc.
     gcc/unwind-pe.h, Copyright (C) 2001-2004 Free Software Foundation, Inc.
   GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later.
   The thread layer (__gthread_once and the mutexes) is the project's: the sizes of the retail functions show it. */

typedef unsigned int size_t;
typedef unsigned _Unwind_Word __attribute__((__mode__(__word__)));
typedef signed _Unwind_Sword __attribute__((__mode__(__word__)));
typedef unsigned _Unwind_Ptr __attribute__((__mode__(__pointer__)));
typedef unsigned _Unwind_Internal_Ptr __attribute__((__mode__(__pointer__)));
unsigned int
size_of_encoded_value (unsigned char encoding);
const unsigned char *
read_uleb128_fde (const unsigned char *p, _Unwind_Word *val);
const unsigned char *
read_sleb128_fde (const unsigned char *p, _Unwind_Sword *val);
const unsigned char *
read_encoded_value_with_base_fde (unsigned char encoding, _Unwind_Ptr base,
                              const unsigned char *p, _Unwind_Ptr *val);

struct fde_vector
{
  const void *orig_data;
  size_t count;
  const struct dwarf_fde *array[];
};

struct object
{
  void *pc_begin;
  void *tbase;
  void *dbase;
  union {
    const struct dwarf_fde *single;
    struct dwarf_fde **array;
    struct fde_vector *sort;
  } u;
  union {
    struct {
      unsigned long sorted : 1;
      unsigned long from_array : 1;
      unsigned long mixed_encoding : 1;
      unsigned long encoding : 8;
      unsigned long count : 21;
    } b;
    size_t i;
  } s;
  struct object *next;
};

struct dwarf_eh_bases
{
  void *tbase;
  void *dbase;
  void *func;
};
typedef int sword __attribute__ ((mode (SI)));
typedef unsigned int uword __attribute__ ((mode (SI)));
typedef unsigned int uaddr __attribute__ ((mode (pointer)));
typedef unsigned char ubyte;

struct dwarf_cie
{
  uword length;
  sword CIE_id;
  ubyte version;
  unsigned char augmentation[];
} __attribute__ ((packed, aligned (__alignof__ (void *))));

struct dwarf_fde
{
  uword length;
  sword CIE_delta;
  unsigned char pc_begin[];
} __attribute__ ((packed, aligned (__alignof__ (void *))));

typedef struct dwarf_fde fde;

static __inline__ const struct dwarf_cie *
get_cie (const struct dwarf_fde *f)
{
  return (void *)&f->CIE_delta - f->CIE_delta;
}

static __inline__ const fde *
next_fde (const fde *f)
{
  return (const fde *) ((char *) f + f->length + sizeof (f->length));
}

static __inline__ int
last_fde (struct object *obj __attribute__ ((__unused__)), const fde *f)
{
  return f->length == 0;
}
typedef int __gthread_mutex_t;

static __inline__ int __gthread_mutex_lock(__gthread_mutex_t *m) { *m = sceKernelCpuSuspendIntr(); return 0; }

static __inline__ int __gthread_mutex_unlock(__gthread_mutex_t *m) { sceKernelCpuResumeIntr(*m); return 0; }
extern struct object *unseen_objects;
extern struct object *seen_objects;
extern __gthread_mutex_t object_mutex;
void
__register_frame_info_bases (const void *begin, struct object *ob,
                             void *tbase, void *dbase);
void
__register_frame (void *begin);
void
__register_frame_info_table_bases (void *begin, struct object *ob,
                                   void *tbase, void *dbase);
void
__register_frame_table (void *begin);
void *
__deregister_frame_info_bases (const void *begin);
void
__deregister_frame (void *begin);
_Unwind_Ptr
base_from_object (unsigned char encoding, struct object *ob);
int
get_cie_encoding (const struct dwarf_cie *cie);

static __inline__ int
get_fde_encoding (const struct dwarf_fde *f)
{
  return get_cie_encoding (get_cie (f));
}
int
fde_unencoded_compare (struct object *ob __attribute__((unused)),
                       const fde *x, const fde *y);
int
fde_single_encoding_compare (struct object *ob, const fde *x, const fde *y);
int
fde_mixed_encoding_compare (struct object *ob, const fde *x, const fde *y);
typedef int (*fde_compare_t) (struct object *, const fde *, const fde *);

struct fde_accumulator
{
  struct fde_vector *linear;
  struct fde_vector *erratic;
};

static __inline__ int
start_fde_sort (struct fde_accumulator *accu, size_t count)
{
  size_t size;
  if (! count)
    return 0;
  size = sizeof (struct fde_vector) + sizeof (const fde *) * count;
  if ((accu->linear = malloc (size)))
    {
      accu->linear->count = 0;
      if ((accu->erratic = malloc (size)))
        accu->erratic->count = 0;
      return 1;
    }
  else
    return 0;
}

static __inline__ void
fde_insert (struct fde_accumulator *accu, const fde *this_fde)
{
  if (accu->linear)
    accu->linear->array[accu->linear->count++] = this_fde;
}

static __inline__ void
fde_split (struct object *ob, fde_compare_t fde_compare,
           struct fde_vector *linear, struct fde_vector *erratic)
{
  static const fde *marker;
  size_t count = linear->count;
  const fde **chain_end = &marker;
  size_t i, j, k;
  if (sizeof (const fde *) != sizeof (const fde **))
    abort ();
  for (i = 0; i < count; i++)
    {
      const fde **probe;
      for (probe = chain_end;
           probe != &marker && fde_compare (ob, linear->array[i], *probe) < 0;
           probe = chain_end)
        {
          chain_end = (const fde **) erratic->array[probe - linear->array];
          erratic->array[probe - linear->array] = ((void *)0);
        }
      erratic->array[i] = (const fde *) chain_end;
      chain_end = &linear->array[i];
    }
  for (i = j = k = 0; i < count; i++)
    if (erratic->array[i])
      linear->array[j++] = linear->array[i];
    else
      erratic->array[k++] = linear->array[i];
  linear->count = j;
  erratic->count = k;
}
void
frame_downheap (struct object *ob, fde_compare_t fde_compare, const fde **a,
                int lo, int hi);
void
frame_heapsort (struct object *ob, fde_compare_t fde_compare,
                struct fde_vector *erratic);

static __inline__ void
fde_merge (struct object *ob, fde_compare_t fde_compare,
           struct fde_vector *v1, struct fde_vector *v2)
{
  size_t i1, i2;
  const fde * fde2;
  i2 = v2->count;
  if (i2 > 0)
    {
      i1 = v1->count;
      do
        {
          i2--;
          fde2 = v2->array[i2];
          while (i1 > 0 && fde_compare (ob, v1->array[i1-1], fde2) > 0)
            {
              v1->array[i1+i2] = v1->array[i1-1];
              i1--;
            }
          v1->array[i1+i2] = fde2;
        }
      while (i2 > 0);
      v1->count += v2->count;
    }
}

static __inline__ void
end_fde_sort (struct object *ob, struct fde_accumulator *accu, size_t count)
{
  fde_compare_t fde_compare;
  if (accu->linear && accu->linear->count != count)
    abort ();
  if (ob->s.b.mixed_encoding)
    fde_compare = fde_mixed_encoding_compare;
  else if (ob->s.b.encoding == 0x00)
    fde_compare = fde_unencoded_compare;
  else
    fde_compare = fde_single_encoding_compare;
  if (accu->erratic)
    {
      fde_split (ob, fde_compare, accu->linear, accu->erratic);
      if (accu->linear->count + accu->erratic->count != count)
        abort ();
      frame_heapsort (ob, fde_compare, accu->erratic);
      fde_merge (ob, fde_compare, accu->linear, accu->erratic);
      free (accu->erratic);
    }
  else
    {
      frame_heapsort (ob, fde_compare, accu->linear);
    }
}
size_t
classify_object_over_fdes (struct object *ob, const fde *this_fde);
void
add_fdes (struct object *ob, struct fde_accumulator *accu, const fde *this_fde);

static __inline__ void
init_object (struct object* ob)
{
  struct fde_accumulator accu;
  size_t count;
  count = ob->s.b.count;
  if (count == 0)
    {
      if (ob->s.b.from_array)
        {
          fde **p = ob->u.array;
          for (count = 0; *p; ++p)
            count += classify_object_over_fdes (ob, *p);
        }
      else
        count = classify_object_over_fdes (ob, ob->u.single);
      ob->s.b.count = count;
      if (ob->s.b.count != count)
        ob->s.b.count = 0;
    }
  if (!start_fde_sort (&accu, count))
    return;
  if (ob->s.b.from_array)
    {
      fde **p;
      for (p = ob->u.array; *p; ++p)
        add_fdes (ob, &accu, *p);
    }
  else
    add_fdes (ob, &accu, ob->u.single);
  end_fde_sort (ob, &accu, count);
  accu.linear->orig_data = ob->u.single;
  ob->u.sort = accu.linear;
  ob->s.b.sorted = 1;
}
const fde *
linear_search_fdes (struct object *ob, const fde *this_fde, void *pc);

static __inline__ const fde *
binary_search_unencoded_fdes (struct object *ob, void *pc)
{
  struct fde_vector *vec = ob->u.sort;
  size_t lo, hi;
  for (lo = 0, hi = vec->count; lo < hi; )
    {
      size_t i = (lo + hi) / 2;
      const fde *f = vec->array[i];
      void *pc_begin;
      uaddr pc_range;
      pc_begin = ((void **) f->pc_begin)[0];
      pc_range = ((uaddr *) f->pc_begin)[1];
      if (pc < pc_begin)
        hi = i;
      else if (pc >= pc_begin + pc_range)
        lo = i + 1;
      else
        return f;
    }
  return ((void *)0);
}

static __inline__ const fde *
binary_search_single_encoding_fdes (struct object *ob, void *pc)
{
  struct fde_vector *vec = ob->u.sort;
  int encoding = ob->s.b.encoding;
  _Unwind_Ptr base = base_from_object (encoding, ob);
  size_t lo, hi;
  for (lo = 0, hi = vec->count; lo < hi; )
    {
      size_t i = (lo + hi) / 2;
      const fde *f = vec->array[i];
      _Unwind_Ptr pc_begin, pc_range;
      const unsigned char *p;
      p = read_encoded_value_with_base_fde (encoding, base, f->pc_begin,
                                        &pc_begin);
      read_encoded_value_with_base_fde (encoding & 0x0F, 0, p, &pc_range);
      if ((_Unwind_Ptr) pc < pc_begin)
        hi = i;
      else if ((_Unwind_Ptr) pc >= pc_begin + pc_range)
        lo = i + 1;
      else
        return f;
    }
  return ((void *)0);
}

static __inline__ const fde *
binary_search_mixed_encoding_fdes (struct object *ob, void *pc)
{
  struct fde_vector *vec = ob->u.sort;
  size_t lo, hi;
  for (lo = 0, hi = vec->count; lo < hi; )
    {
      size_t i = (lo + hi) / 2;
      const fde *f = vec->array[i];
      _Unwind_Ptr pc_begin, pc_range;
      const unsigned char *p;
      int encoding;
      encoding = get_fde_encoding (f);
      p = read_encoded_value_with_base_fde (encoding,
                                        base_from_object (encoding, ob),
                                        f->pc_begin, &pc_begin);
      read_encoded_value_with_base_fde (encoding & 0x0F, 0, p, &pc_range);
      if ((_Unwind_Ptr) pc < pc_begin)
        hi = i;
      else if ((_Unwind_Ptr) pc >= pc_begin + pc_range)
        lo = i + 1;
      else
        return f;
    }
  return ((void *)0);
}
const fde *
search_object (struct object* ob, void *pc);
const fde *
_Unwind_Find_FDE (void *pc, struct dwarf_eh_bases *bases);

#endif
