/* LBPMATCH module=EBOOT.BIN start=0x08a3f2f0 end=0x08a3f360 symbol=FUN_08a3f2f0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/item_queue_08a3f2f0.h"

extern "C" void FUN_08a3f2f0(ItemQueue_08a3f2f0 *self)
{
    self->unk_0c = 0;
    self->unk_10 = 0x7fffffff;
    self->locked = 0;
    self->items.clear();
}
