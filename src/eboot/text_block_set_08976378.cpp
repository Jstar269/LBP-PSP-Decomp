/* LBPMATCH module=EBOOT.BIN start=0x08976378 end=0x08976394 symbol=FUN_08976378 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_layout_08976074.h"

/* Answers whether the value is a new one. */
extern "C" bool FUN_08976378(TextBlock *self, int value)
{
    if (self->unk_18 == value)
        return false;
    self->unk_18 = value;
    return true;
}
