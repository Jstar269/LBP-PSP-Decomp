/* LBPMATCH module=EBOOT.BIN start=0x08a8be6c end=0x08a8bf04 symbol=FUN_08a8be6c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/draw_buffer_08a81c3c.h"

struct Matrix_08a8be6c {
    float entries[16];
};
struct Drawable_08a8be6c;
struct DrawOps_08a8be6c {
    char pad_00[0x54];
    void (*slot_54)(Matrix_08a8be6c *, Drawable_08a8be6c *);
};
struct Drawable_08a8be6c {
    DrawOps_08a8be6c *ops;
    char pad_04[0x2dc];
    float unk_2e0;
    char pad_2e4[0x38];
    unsigned char state;
};
extern "C" void FUN_08a3601c(Drawable_08a8be6c *);
extern "C" void FUN_08980340(Matrix_08a8be6c *, float);

extern "C" void FUN_08a8be6c(Drawable_08a8be6c *self)
{
    if (DAT_08bdc188->remaining() > 0x6000) {
        FUN_08a3601c(self);
        if (self->state == 1) {
            Matrix_08a8be6c matrix;
            self->ops->slot_54(&matrix, self);
            FUN_08980340(&matrix, self->unk_2e0);
        }
    }
}
