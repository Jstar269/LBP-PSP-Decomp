/* LBPMATCH module=EBOOT.BIN start=0x0884d404 end=0x0884d590 symbol=FUN_0884d404 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ua, GPT-6.3 Astra), after src/eboot/release_four_0886dd80.c; exact match verified; names and types await human review. */
#include "lbp/counted_tree_cleanup.h"

typedef struct Owners_0884d404 {
    CountedSlot *base, *secondary;
    unsigned unk_08;
    CountedSlot *first;
    unsigned unk_10[2];
    CountedSlot *second;
    unsigned unk_1c[7];
    CountedSlot *third;
} Owners_0884d404;

void FUN_0884d404(Owners_0884d404 *self)
{
    disposeSlot(self->third);
    disposeSlot(self->second);
    disposeSlot(self->first);
    releaseSlot(self->secondary);
    releaseSlot(self->base);
}
