/* LBPMATCH module=EBOOT.BIN start=0x0880f278 end=0x0880f3ac symbol=FUN_0880f278 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: a while that runs at most once (its test stands behind the body); names and types await human review. */
#include "lbp/selection_screen_0880f278.h"

extern "C" void FUN_0880f278(Selection *self, int first, int value, int second)
{
    if (self->target) {
        if (!self->screen) {
            self->screen = new SelectionScreen;
            FUN_0882c310(self->screen, FUN_089ecaa8());
            FUN_088276c4(self->screen, first);
            FUN_088276bc(self->screen, second);
            FUN_0882a780(self->screen, value);
            self->unk_1e4 = 3;
            self->target->unk_70 = false;
            self->target->unk_fc = true;
            return;
        }
        while (self->screen->unk_298) {
            if (self->screen->unk_6c || self->screen->unk_2b7)
                break;
            FUN_0882c01c(self->screen);
            FUN_0882a780(self->screen, value);
            return;
        }
    }
    FUN_089757c0(9);
}
