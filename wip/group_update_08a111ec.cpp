/* LBPMATCH module=EBOOT.BIN start=0x08a111ec end=0x08a112e8 symbol=FUN_08a111ec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-physics-small, claude-sonnet-5-5); NEAR MISS, not exact: see the trailing comments. */
struct Obj_08a111ec {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void Update(float dt);
  virtual void vf4();
  virtual void vf5();
  char unk_04[0x60];
  unsigned int bit0 : 2;
  bool bit2 : 1;
  unsigned int bit3 : 1;
  bool bit4 : 1;
  bool bit5 : 1;
  unsigned int bit6 : 3;
  bool bit9 : 1;
  unsigned int rest : 22;
};
struct ObjVec_08a111ec {
  Obj_08a111ec **begin;
  Obj_08a111ec **end;
  Obj_08a111ec **cap;
};
struct World_08a111ec {
  char unk_0000[0x2014];
  ObjVec_08a111ec groups[4];
  char unk_2044[0x2c];
  unsigned char flag_2070;
};
extern "C" void FUN_08a111ec(World_08a111ec *self, float dt)
{
  for (int i = 0; i < 4; i++) {
    ObjVec_08a111ec *v = &self->groups[i];
    for (Obj_08a111ec **it = v->begin; it != v->end; ++it) {
      Obj_08a111ec *obj = *it;
      if (!(obj->bit2 | obj->bit4 | obj->bit5) && obj->bit9) {
        if (self->flag_2070)
          obj->vf5();
        else
          obj->Update(dt);
      }
    }
  }
}
// lbpmatch: MISMATCH 62/63 words, 30 differ (13 retail words unmatched by an aligned diff). Same loop shape, same ext/or flag test, same vtable calls (slot 3 with dt, slot 5 without) with bool 1-bit bitfields and `|` (not `||`).
// Remaining difference: retail reloads the vector end (`lw v0,8(s1)`) on every path (skip paths included) into v0 and puts `mov.s f12,f20` before `move a0,a2`; ours keeps the end in a3 across the skip paths (partial-redundancy reuse) so the continue edges and delay slots differ.
// Ruled out (16 compiles): -Os (no hoisted li s4,4), -O1, -O3, `||`, `&`, `!x && y`, pointer-walk `*it++`, begin()/end() accessors, reference to the vector.
// Semantics: per update, for each of 4 groups, every object with bit9 set and bits 2,4,5 clear: world byte +0x2070 set -> obj->slot5(); else obj->slot3(dt). dt is passed through unchanged.
// near miss from lane lbp-physics-small (unreviewed)
