/* LBPMATCH module=EBOOT.BIN start=0x08826310 end=0x088263a4 symbol=FUN_08826310 lang=c99 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/gain_curve_088260ec.h"

float FUN_08826310(struct GainKnees_088260ec *o, float x)
{
  return gain_curve(o->curve_14, x);
}
