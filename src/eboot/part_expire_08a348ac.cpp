/* LBPMATCH module=EBOOT.BIN start=0x08a348ac end=0x08a34984 symbol=FUN_08a348ac lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_ids.h"

extern "C" {
extern float DAT_08bdc1d0;          /* -900000000 */
void FUN_08a53e20(Global_08a50fbc *world, PA_08a35074 *object);
}

/* Slot v8: counts an object's time down; the step after it ran out hands the object to the world's list at +2888. */
extern "C" void FUN_08a348ac(PA_08a35074 *self, float step)
{
    if (!self->expired) {
        if (DAT_08bdc1d0 < self->unk_30) {
            if (!DAT_08be8480 || !DAT_08be8480->unk_18)
                self->unk_30 -= step;
            if (self->unk_30 <= 0.0f) {
                self->expired = true;
                self->unk_30 = 0.0f;
                self->v53();
            }
        }
    } else {
        FUN_08a53e20(FUN_08a50fbc(), self);
        self->v51();
    }
}
