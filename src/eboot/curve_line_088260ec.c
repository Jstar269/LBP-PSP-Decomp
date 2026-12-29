/* LBPMATCH module=EBOOT.BIN start=0x088260ec end=0x088261b4 symbol=FUN_088260ec lang=c99 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/gain_curve_088260ec.h"

float FUN_088260ec(struct GainKnees_088260ec *o, float x)
{
  struct GainKnee_088260ec *c = o->curve_14;
  float k = c->gain, s = c->scale, range = c->range;
  float x0 = c->x0, x1 = c->x1, y0 = c->y0, y1 = c->y1;
  if (x < x0) {
    float t = x / range;
    return s * (1.0f / k * (k - t * k + 1.0f - powf((k + 1.0f) * (k + 1.0f) + k * -4.0f * t, 0.5f)));
  }
  return y0 + (y1 - y0) * (x - x0) / (x1 - x0);
}
