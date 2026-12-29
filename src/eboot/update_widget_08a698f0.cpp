/* LBPMATCH module=EBOOT.BIN start=0x08a698f0 end=0x08a69a04 symbol=FUN_08a698f0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_widget_08a698f0.h"

extern "C" void FUN_08a6aaec(int, int, int);

extern "C" void FUN_08a698f0(Widget_08a698f0 *self)
{
    if (cmdListSpace(DAT_08bdc188) <= 0x6000)
        return;
    if (isShown(self)) {
        int target = self->v25();
        FUN_08a6aaec(target, self->unk_250, self->unk_24c + 8);
        FUN_08a6aad8(target, self->unk_254, self->unk_24c);
    }
    FUN_08a6affc(self);
}
