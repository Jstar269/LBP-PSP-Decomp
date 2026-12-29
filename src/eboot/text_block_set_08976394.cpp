/* LBPMATCH module=EBOOT.BIN start=0x08976394 end=0x089763b0 symbol=FUN_08976394 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_layout_08976074.h"

/* Answers whether the value is a new one. */
extern "C" bool FUN_08976394(TextBlock *self, int value)
{
    if (self->unk_19 == value)
        return false;
    self->unk_19 = value;
    return true;
}
