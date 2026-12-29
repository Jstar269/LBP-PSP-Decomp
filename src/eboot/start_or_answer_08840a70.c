/* LBPMATCH module=EBOOT.BIN start=0x08840a70 end=0x08840a9c symbol=FUN_08840a70 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd2b_bufowner.h"

extern void FUN_0884072c(struct BufferOwner *owner);

void FUN_08840a70(struct BufferOwner *owner, void (*answer)(void *, struct BufferOwner *, int), void *context)
{
  if (owner->buffer) {
    owner->answer = answer;
    owner->context = context;
    FUN_0884072c(owner);
  } else
    answer(context, owner, 0);
}
