/* LBPMATCH module=EBOOT.BIN start=0x08a114cc end=0x08a115e0 symbol=FUN_08a114cc lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-physics-small, claude-sonnet-5-5); NEAR MISS, not exact: see the trailing comments. */
struct Body_08a114cc {
  char unk_00[0x18];
  float weight;
  float u;
  float v;
};
struct Constraint_08a114cc {
  char unk_00[4];
  struct Body_08a114cc *a;
  struct Body_08a114cc *b;
  char unk_0c[0x5c];
  float bias;
  float limit;
  float coef;
  float acc;
  float scale;
};
void FUN_08a114cc(struct Constraint_08a114cc *c)
{
  struct Body_08a114cc *a = c->a;
  struct Body_08a114cc *b = c->b;
  float t;
  float x;
  float lo;
  float d;
  if (!(0.0f < a->weight + b->weight))
    return;
  t = c->acc - ((b->v - a->v) + (b->u - a->u - c->bias) * c->coef) * c->scale;
  lo = -c->limit;
  x = c->limit;
  if (t < x)
    x = t;
  if (!(lo < x))
    x = lo;
  d = x - c->acc;
  c->acc = x;
  a->v -= d * a->weight;
  b->v += d * b->weight;
}
// lbpmatch: MISMATCH 68/69 words, 55 differ (19 retail words unmatched by an aligned diff). The arithmetic, the two-level clamp (min(t,hi) then max(lo,t) with the duplicated tail) and the final updates match.
// Remaining difference: retail loads the limit into f2, copies it to f3 (`mov.s f3,f2`, the extra word) and negates in place (`neg.s f2,f2` in the delay slot of bc1t); ours loads the limit into f3 and negates into f2, and the loads are scheduled in another order.
// Ruled out (14 compiles): -Os, ternaries, if-form, inline Clamp helper, x=limit before/after lo=-limit, local old accumulator.
// Semantics: sequential-impulse step: if (a.w + b.w > 0) { t = acc - ((b.v-a.v) + (b.u-a.u-bias)*coef)*scale; acc = clamp(t, -limit, limit); a.v -= (acc-old)*a.w; b.v += (acc-old)*b.w }. No dt argument: coef(+0x70) and scale(+0x78) are fields set elsewhere.
// near miss from lane lbp-physics-small (unreviewed)
