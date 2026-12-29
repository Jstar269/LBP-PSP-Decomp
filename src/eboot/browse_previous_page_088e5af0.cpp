/* LBPMATCH module=EBOOT.BIN start=0x088e5af0 end=0x088e5b9c symbol=FUN_088e5af0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/dat_08beed8c.h"
extern "C" void FUN_088e4fc8(Dat08beed8c *self);
extern "C" void FUN_088e5248(Dat08beed8c *self, int mode, unsigned page);
extern "C" void FUN_088e5af0(Dat08beed8c *self)
{
    self->unk_57 = false;
    if (FUN_088dc4b4(DAT_08beed14)->kind == 1) {
        if (self->stored.page < 2)
            return;
        FUN_088e5248(self, self->stored.kind, self->stored.page - 1);
        DAT_08beed14->unk_1ce = 1;
    } else if (self->search.page >= 2) {
        FUN_088e5248(self, self->search.kind, self->search.page - 1);
        DAT_08beed14->unk_1ce = 1;
    } else {
        FUN_088e4fc8(self);
    }
}
