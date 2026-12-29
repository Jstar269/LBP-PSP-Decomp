/* LBPMATCH module=EBOOT.BIN start=0x08a50268 end=0x08a5032c symbol=FUN_08a50268 lang=c99 cc=gcc404xs-O2 rodata=0x08bc5ef4 */
/* Reconstruction by an AI agent from the disassembly (tool not recorded); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/emitter_gadget_08a50268.h"
#include "lbp/phys_world_08a12b64.h"

extern void FUN_08a72930(EmitterGadget *self, float dt);
extern struct PhysWorld_08a12b64 *FUN_08a10f1c(void);
extern int FUN_08a4e5b0(EmitterGadget *self);
extern void FUN_08a4ff74(EmitterGadget *self, int arg);

void FUN_08a50268(EmitterGadget *self, float dt)
{
    FUN_08a72930(self, dt);
    if (self->active) {
        int frames = (int)floorf(FUN_08a10f1c()->clock_seconds * 30.0f);
        if ((self->phase_frames + frames) % self->period_frames == 0 || self->one_shot) {
            if (FUN_08a4e5b0(self))
                FUN_08a4ff74(self, 1);
            if (self->one_shot)
                self->active = 0;
        }
    }
}
// The frame count is an int: the conversion to unsigned in the sum makes a new temporary after the phase load, so -O2 puts the phase first
// (addu v0,v0,v1).
