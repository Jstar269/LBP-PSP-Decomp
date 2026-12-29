/* LBPMATCH module=EBOOT.BIN start=0x08a6affc end=0x08a6b0ec symbol=FUN_08a6affc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_widget_08a698f0.h"

extern "C" void FUN_08a5f610(Widget_08a698f0 *self);

extern "C" void FUN_08a6affc(Widget_08a698f0 *self)
{
    if (cmdListSpace(DAT_08bdc188) <= 0x6000)
        return;
    int target = self->v25();
    if (self->unk_231 == 1)
        FUN_08a6aad8(target, self->unk_234, self->unk_240);
    if (self->unk_232 == 1)
        FUN_08a6aad8(target, self->unk_238, self->unk_244);
    if (self->unk_233 == 1)
        FUN_08a6aad8(target, self->unk_23c, self->unk_248);
    FUN_08a5f610(self);
}
