/* LBPMATCH module=EBOOT.BIN start=0x08a42a14 end=0x08a42ac0 symbol=FUN_08a42a14 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/helper_owner_08a4a018.h"
#include "lbp/list_assign_088adcb8.h"

typedef List_088adcb8<PA_08a6ae78 *>::iterator PartIterator_08a42a14;

void *operator new(unsigned size);
extern "C" void FUN_08a46f6c(void *memory, PA_08a6ae78 *root, PA_08a6ae78 *self);

static inline bool is_free(const PA_08a6ae78 *part)
{
    switch (part->type) {
    case 4:
    case 5:
        if (static_cast<const Obj_08a4a018 *>(part)->state == 1)
            return false;
    }
    return true;
}

/* Makes the 192-byte object unless a part of the same whole is in state 1. */
extern "C" void FUN_08a42a14(PA_08a6ae78 *self)
{
    PA_08a6ae78 *parent = self->parent;
    PA_08a6ae78 *root = parent ? parent : self;
    bool free = true;
    PartIterator_08a42a14 it(root->parts.next);
    for (; free && it != PartIterator_08a42a14(&root->parts); ++it)
        free = is_free(*it);
    if (!free)
        return;
    if (!parent)
        parent = self;
    FUN_08a46f6c(operator new(192), parent, self);
}
