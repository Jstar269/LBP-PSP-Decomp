/* LBPMATCH module=EBOOT.BIN start=0x08a1d1bc end=0x08a1d20c symbol=FUN_08a1d1bc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/named_parts_08a1d1bc.h"

static inline bool sameName(const unsigned int &a, const int &b)
{
  return a == b;
}

extern "C" int FUN_08a1d1bc(PartSet_08a1d1bc *set, int name)
{
  for (int i = 0; i < set->count; ++i) {
    if (sameName(set->parts[i].name, name))
      return i;
  }
  return -1;
}
