/* LBPMATCH module=EBOOT.BIN start=0x08a6d2c0 end=0x08a6d354 symbol=FUN_08a6d2c0 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/dtor_body_08999628.c; exact match verified; names and types await human review. */
#include "lbp/controller_layout.h"
extern char DAT_08bc7c40[];
extern void FUN_08a322a4(void *, int);
extern void *FUN_08914a7c(void);
extern void FUN_08913cf8(void *, int);
extern void FUN_08918670(void *);
extern void FUN_08a9e0cc(void *);
extern void FUN_08a6ae78(void *);

void FUN_08a6d2c0(struct Controller *self)
{
    self->vt = DAT_08bc7c40;
    struct ControllerInfo *info = self->child->info;
    FUN_08a322a4(self, info->id);
    if (self->active) FUN_08913cf8(FUN_08914a7c(), 1);
    struct ControllerChild *child = self->child;
    if (child) {
        FUN_08918670(child);
        FUN_08a9e0cc(child);
    }
    FUN_08a6ae78(self);
    FUN_08a9e0cc(self);
}
