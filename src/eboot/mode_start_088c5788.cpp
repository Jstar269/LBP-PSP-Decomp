/* LBPMATCH module=EBOOT.BIN start=0x088c5788 end=0x088c57f4 symbol=FUN_088c5788 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/mode_088c572c.h"
extern "C" {
bool FUN_0888255c();
void FUN_08882a20();
void FUN_088825ac();
void FUN_08883b08();
}
extern "C" void FUN_088c5788(Mode_088c572c *self)
{
    if (self->unk_14)
        FUN_08882a20();
    else if (FUN_0888255c() && self->unk_13)
        FUN_088825ac();
    else if (!self->unk_13)
        FUN_08883b08();
}
