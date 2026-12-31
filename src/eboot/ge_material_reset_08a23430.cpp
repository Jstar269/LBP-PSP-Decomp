/* LBPMATCH module=EBOOT.BIN start=0x08a23430 end=0x08a234e8 symbol=FUN_08a23430 lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"

extern "C" const int DAT_08bab59c;   /* the bits of 1.0f, converted as an integer */
extern "C" CmdList *DAT_08bdc188;

static inline unsigned int geFloat_08a23430(float value)
{
  union {
    float f;
    unsigned int u;
  } bits;
  bits.f = value;
  return bits.u >> 8;
}

extern "C" void FUN_08a23430(unsigned int flags)
{
  unsigned int power = geFloat_08a23430(DAT_08bab59c) | 0x5b000000;
  if (flags & 1)
    *DAT_08bdc188->cursor++ = 0x1d000001;
  if (flags & 2)
    *DAT_08bdc188->cursor++ = 0xc0000100;
  CmdList *list = DAT_08bdc188;
  unsigned int *p = list->cursor;
  p[0] = 0x55ffffff;
  p[1] = 0x580000ff;
  p[2] = 0x56ffffff;
  p[3] = 0x54000000;
  p[4] = 0x57000000;
  p[5] = power;
  list->cursor = p + 6;
}
