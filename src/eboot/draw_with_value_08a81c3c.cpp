/* LBPMATCH module=EBOOT.BIN start=0x08a81c3c end=0x08a81ccc symbol=FUN_08a81c3c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/draw_buffer_08a81c3c.h"

struct Drawable_08a81c3c;
struct DrawOps_08a81c3c {
    char pad_00[0x11c];
    float (*slot_11c)(Drawable_08a81c3c *);
};
struct Drawable_08a81c3c {
    DrawOps_08a81c3c *ops;
    char pad_04[0x1d4];
    unsigned char state;
};
extern "C" void FUN_08a4149c(Drawable_08a81c3c *);
extern "C" void FUN_08980cd8(Drawable_08a81c3c *, float);

extern "C" void FUN_08a81c3c(Drawable_08a81c3c *self)
{
    if (DAT_08bdc188->remaining() > 0x6000) {
        FUN_08a4149c(self);
        if (self->state == 1)
            FUN_08980cd8(self, self->ops->slot_11c(self));
    }
}
