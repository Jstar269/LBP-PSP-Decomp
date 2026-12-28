/* LBPMATCH module=EBOOT.BIN start=0x08a12130 end=0x08a12208 symbol=FUN_08a12130 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-physics-small, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct Body_08a12130;
extern "C" void FUN_08a9e0cc(void *p);
template <class T>
inline void swap_08a12130(T &a, T &b)
{
  T t = a;
  a = b;
  b = t;
}
struct VecBase_08a12130 {
  Body_08a12130 **begin;
  Body_08a12130 **end;
  Body_08a12130 **cap;
  ~VecBase_08a12130()
  {
    if (begin)
      FUN_08a9e0cc(begin);
  }
};
struct BodyVec_08a12130 : VecBase_08a12130 {
  void swap(BodyVec_08a12130 &o)
  {
    swap_08a12130(begin, o.begin);
    swap_08a12130(end, o.end);
    swap_08a12130(cap, o.cap);
  }
};
struct World_08a12130 {
  char unk_0000[0x2014];
  BodyVec_08a12130 groups[4];
  char unk_2044[0x20];
  unsigned char busy;
  char unk_2065[0xb];
  unsigned char flag_2070;
};
extern "C" void FUN_08a064e4(BodyVec_08a12130 *vec, Body_08a12130 **pos, Body_08a12130 **end);
extern "C" void FUN_08a11c10(BodyVec_08a12130 *dst, BodyVec_08a12130 *src);
extern "C" void FUN_08a12130(World_08a12130 *self)
{
  self->busy = 1;
  for (int i = 0; i < 4; i++) {
    BodyVec_08a12130 *v = &self->groups[i];
    FUN_08a064e4(v, v->begin, v->end);
    BodyVec_08a12130 tmp;
    FUN_08a11c10(&tmp, v);
    v->swap(tmp);
  }
  self->flag_2070 = 0;
}
