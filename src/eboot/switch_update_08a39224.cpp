/* LBPMATCH module=EBOOT.BIN start=0x08a39224 end=0x08a392dc symbol=FUN_08a39224 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_switch_08a39464.h"

extern "C" void FUN_08a37fcc(SwitchLink *self, int event, float amount);

/* Slot 70: passes a change of the active state on. */
extern "C" void FUN_08a39224(SwitchLink *self)
{
    if (self->active != self->was_active) {
        if (self->active) {
            FUN_08a37fcc(self, 0, 0.0f);
            self->started = false;
        } else if (self->mode == 2) {
            if (!self->started) {
                self->started = true;
                FUN_08a37fcc(self, 1, DAT_08bab59c);
            }
        } else {
            FUN_08a37fcc(self, 1, DAT_08bab59c);
        }
    }
    self->was_active = self->active;
}
