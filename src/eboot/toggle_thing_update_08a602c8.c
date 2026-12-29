/* LBPMATCH module=EBOOT.BIN start=0x08a602c8 end=0x08a60394 symbol=FUN_08a602c8 lang=c99 cc=gcc404xs-O2 rodata=0x08bab59c */
/* Reconstruction by an AI agent from the disassembly (lane lbp-step-tree, Claude Sonnet); exact match verified; names and types await human review. */
#include "lbp/dat_08be8480.h"
#include "lbp/dat_08bf7304.h"
#include "lbp/global_08a50fbc.h"
typedef struct ToggleThing {
    char pad0[0x2e8];
    int id;
    unsigned char active;
} ToggleThing;

extern void FUN_08a72930(float dt, ToggleThing *self);
extern void FUN_08a36a5c(float value, ToggleThing *self, int on);

void FUN_08a602c8(float dt, ToggleThing *self)
{
    unsigned char want;
    FUN_08a72930(dt, self);
    if (DAT_08be8480 == 0 || DAT_08be8480->unk_18 == 0) {
        FUN_08a50fbc();
        want = 0;
        if (DAT_08bf7304->unk_641 != 0 && self->id == DAT_08bf7304->unk_604) {
            want = 1;
        }
        if (self->active != want) {
            self->active = want;
            if (want == 1) {
                FUN_08a36a5c(1.0f, self, 1);
            } else {
                FUN_08a36a5c(0.0f, self, 0);
            }
        }
    }
}
