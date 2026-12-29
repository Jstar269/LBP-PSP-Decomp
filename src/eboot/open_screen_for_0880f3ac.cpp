/* LBPMATCH module=EBOOT.BIN start=0x0880f3ac end=0x0880f498 symbol=FUN_0880f3ac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_screen_0880f278.h"

extern "C" void FUN_0880f3ac(Selection *self, int first, int value, int second)
{
    if (!self->target)
        return;
    if (!self->screen) {
        self->screen = new SelectionScreen;
        FUN_0882c310(self->screen, FUN_089ecaa8());
        FUN_088276c4(self->screen, first);
        FUN_088276bc(self->screen, second);
        FUN_0882ce68(self->screen, &value);
        self->target->unk_70 = false;
    } else if (self->screen->ready()) {
        FUN_0882ce68(self->screen, &value);
    } else {
        FUN_089757c0(9);
    }
}
