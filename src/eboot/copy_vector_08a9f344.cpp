/* LBPMATCH module=EBOOT.BIN start=0x08a9f344 end=0x08a9f3fc symbol=FUN_08a9f344 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/contact_vec_copy_08a11c10.cpp; exact match verified; names and types await human review. */
struct Element_08a9f344;
struct Vec_08a9f344 { Element_08a9f344 **begin; Element_08a9f344 **end; Element_08a9f344 **cap; };
extern "C" void *FUN_08a9e838(unsigned size);
extern "C" void *FUN_08b9e8cc(void *dst, const void *src, unsigned n);
extern "C" void FUN_08b8829c(void) __attribute__((noreturn));
static inline Element_08a9f344 **Copy_08a9f344(Element_08a9f344 *const *first, Element_08a9f344 *const *last, Element_08a9f344 **out)
{
  FUN_08b9e8cc(out, first, (last - first) * sizeof(Element_08a9f344 *));
  return out + (last - first);
}
extern "C" void FUN_08a9f344(Vec_08a9f344 *v, const Vec_08a9f344 *o)
{
  unsigned n = o->end - o->begin;
  v->begin = 0;
  v->end = 0;
  v->cap = 0;
  if (n > 0x3fffffffu)
    FUN_08b8829c();
  v->begin = (Element_08a9f344 **)FUN_08a9e838(n * sizeof(Element_08a9f344 *));
  v->end = v->begin;
  v->cap = v->begin + n;
  v->end = Copy_08a9f344(o->begin, o->end, v->begin);
}
