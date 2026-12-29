/* LBPMATCH module=EBOOT.BIN start=0x08a76b00 end=0x08a76b80 symbol=FUN_08a76b00 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/drawn_value_08a76b00.h"

extern "C" void FUN_08a76b00(DrawnValue_08a76b00 *self)
{
    CmdList *list = DAT_08bdc188;
    if (static_cast<int>(list->size) - cmdListUsed(list) > 0x6000) {
        FUN_08a4149c(self);
        if (self->unk_1d8 == 1)
            FUN_08980aac(self, self->unk_1e0, self->unk_1e4);
    }
}
