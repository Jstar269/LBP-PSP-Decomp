/* LBPMATCH module=EBOOT.BIN start=0x08876bd8 end=0x08876c60 symbol=FUN_08876bd8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22va, Codex), after src/eboot/clone_row_owner_08a1f78c.c; exact match verified; names and types await human review. */
#include "lbp/counted_tree_cleanup.h"
struct Source_08876bd8 {
    void *vtable;
    int refs, state;
    unsigned char active;
    CountedSlot *source;
    unsigned position;
};
extern char DAT_08bb06f0[];
extern void FUN_0894a258(void *);
void FUN_08876bd8(struct Source_08876bd8 *self, CountedSlot **source)
{
    FUN_0894a258(self);
    CountedSlot *value = *source;
    self->refs = 1;
    self->vtable = DAT_08bb06f0;
    self->state = 0;
    self->active = 0;
    self->source = value;
    retainSlot(value);
    self->position = 0;
}
