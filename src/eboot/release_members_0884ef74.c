/* LBPMATCH module=EBOOT.BIN start=0x0884ef74 end=0x0884f0c8 symbol=FUN_0884ef74 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_08877bbc_08877bbc.c; exact match verified; names and types await human review. */
#include "lbp/counted_tree_cleanup.h"

struct Owner_0884ef74 {
    void *vtable;
    char unk_04[52];
    CountedSlot *first;
    unsigned unk_3c;
    CountedSlot *second, *third, *fourth;
};
extern char DAT_08baed50[], DAT_08baed70[];
extern void FUN_0894a260(void *);

void FUN_0884ef74(struct Owner_0884ef74 *self)
{
    self->vtable = DAT_08baed50;
    releaseSlot(self->fourth);
    releaseSlot(self->third);
    releaseSlot(self->second);
    releaseSlot(self->first);
    self->vtable = DAT_08baed70;
    FUN_0894a260(self);
}
