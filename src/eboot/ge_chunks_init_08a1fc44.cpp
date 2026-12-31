/* LBPMATCH module=EBOOT.BIN start=0x08a1fc44 end=0x08a1fc7c symbol=FUN_08a1fc44 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ge_chunks_08a1fbd4.h"

extern "C" void FUN_08a1fc44(GeChunkSet_08a1fbd4 *set, unsigned int count)
{
  set->count = count;
  set->current = 0;
  for (unsigned int i = 0; i < set->count; ++i) {
    set->chunks[i].start = 0;
    set->chunks[i].end = 0;
  }
  set->current = 0;
  FUN_08a1fbd4(set, 0);
}
