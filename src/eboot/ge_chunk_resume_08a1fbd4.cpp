/* LBPMATCH module=EBOOT.BIN start=0x08a1fbd4 end=0x08a1fc44 symbol=FUN_08a1fbd4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ge_chunks_08a1fbd4.h"

extern "C" void FUN_08a1fbd4(GeChunkSet_08a1fbd4 *set, int index)
{
  CmdList *list = DAT_08bdc188;
  unsigned int *end = set->chunks[index].end;
  unsigned int *here = list->cursor;
  if (here == end + 2) {
    list->cursor = end;
    return;
  }
  unsigned int address = (unsigned int)here;
  if (end) {
    end[0] = 0x10000000 | (((address >> 24) & 0xf) << 16);
    end[1] = 0x08000000 | (address & 0xffffff);
  }
  if (!set->chunks[index].start)
    set->chunks[index].start = here;
}
