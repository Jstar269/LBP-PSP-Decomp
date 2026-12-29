/* LBPMATCH module=EBOOT.BIN start=0x088ea448 end=0x088ea50c symbol=FUN_088ea448 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
extern "C" int FUN_0887f414(void *, int);
extern "C" void FUN_088ea1f0(Screen_088ebf44 *, bool, int);
extern "C" void FUN_088e68a0(Screen_088ebf44 *, bool, int);
extern "C" void FUN_088ea448(Screen_088ebf44 *self, bool quiet)
{
    if (self->mode == 21 || self->mode == 22) {
        self->unk_d0_21 = false;
        self->mode = 25;
        self->unk_c0 = 0;
        FUN_0887f414(self->messages, 1);
        FUN_0887f414(self->messages, 2);
        if (self->unk_a0)
            self->unk_a0 = 0;
        if (!quiet) {
            FUN_088ea1f0(self, false, 45);
            FUN_088ea1f0(self, false, 46);
            FUN_088e68a0(self, true, 50);
        }
    }
}
