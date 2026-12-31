/* LBPMATCH module=EBOOT.BIN start=0x08a00cc0 end=0x08a00cdc symbol=FUN_08a00cc0 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/circle_shape_08a00cc0.h"

extern "C" float FUN_08a00cc0(Circle_08a00cc0 *circle)
{
  circle->area = circle->radius * 3.14159274f * circle->radius;
  return circle->area;
}
