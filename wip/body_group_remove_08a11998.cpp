/* LBPMATCH module=EBOOT.BIN start=0x08a11998 end=0x08a119f0 symbol=FUN_08a11998 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-physics-small, claude-sonnet-5-5); NEAR MISS, not exact: see the trailing comments. */
struct Body_08a11998 {
  char unk_00[0x5c];
  int group;
};
struct BodyRange_08a11998 {
  Body_08a11998 **begin;
  Body_08a11998 **end;
};
struct BodyGroup_08a11998 {
  int unk_00;
  BodyRange_08a11998 bodies;
};
struct World_08a11998 {
  char unk_0000[0x2010];
  BodyGroup_08a11998 groups[4];
};
extern "C" void FUN_08a0644c(BodyRange_08a11998 *range, Body_08a11998 **pos);

extern "C" void FUN_08a11998(World_08a11998 *self, Body_08a11998 *body)
{
  BodyGroup_08a11998 *g = &self->groups[body->group];
  Body_08a11998 **end = g->bodies.end;
  Body_08a11998 **it = g->bodies.begin;
  BodyRange_08a11998 *r = &g->bodies;
  for (; it != end; ++it) {
    if (body == *it) {
      FUN_08a0644c(r, it);
      return;
    }
  }
}
// lbpmatch: MISMATCH 22/22 words, 2 differ: `bne a1,v1` (retail: it first, end second; ours end,it) and `bnel a2,v0` (retail: body,*it; ours *it,body).
// Everything else is identical (inverted loop, hoisted addiu a0,a0,4 in the first delay slot, tail call). Needs -O2 (`cc=gcc404xs-O2`) and the group as {int unk; range{begin,end}} at 0x2010+12*i.
// Declaring `it` before `end` fixes the first compare but swaps the begin/end load order (retail loads end at +8 first); `*it == body` vs `body == *it` makes no difference. 21 compiles.
// Semantics: finds body in the vector of its group (index body+0x5c) and calls FUN_08a0644c(range, it) (erase).
// near miss from lane lbp-physics-small (unreviewed)
