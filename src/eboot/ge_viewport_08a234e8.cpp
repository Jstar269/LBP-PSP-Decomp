/* LBPMATCH module=EBOOT.BIN start=0x08a234e8 end=0x08a23580 symbol=FUN_08a234e8 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"

static inline unsigned int geFloat_08a234e8(float value)
{
  union {
    float f;
    unsigned int u;
  } bits;
  bits.f = value;
  return bits.u >> 8;
}

static inline void geViewport(CmdList *list, float x, float y, float w, float h)
{
  unsigned int *p = list->cursor;
  p[0] = geFloat_08a234e8(w * 0.5f) | 0x42000000;
  p[1] = geFloat_08a234e8(h * -0.5f) | 0x43000000;
  p[2] = geFloat_08a234e8(x) | 0x45000000;
  p[3] = geFloat_08a234e8(y) | 0x46000000;
  list->cursor = p + 4;
}

extern "C" void FUN_08a234e8(CmdList *list, int x, int y, int w, int h)
{
  geViewport(list, x, y, w, h);
}
