/* LBPMATCH module=EBOOT.BIN start=0x08a1fd7c end=0x08a1fdbc symbol=FUN_08a1fd7c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ge_chunks_08a1fbd4.h"

extern "C" void FUN_08a1fd7c(GeChunkSet_08a1fbd4 *set, int index)
{
  if (set->current == index)
    return;
  CmdList *list = DAT_08bdc188;
  set->chunks[set->current].end = list->cursor;
  set->current = index;
  unsigned int *&cursor = list->cursor;
  cursor += 2;
  FUN_08a1fbd4(set, index);
}
