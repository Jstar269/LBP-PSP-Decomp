/* LBPMATCH module=EBOOT.BIN start=0x0880b8a8 end=0x0880b9e0 symbol=FUN_0880b8a8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Thing_0880b8a8;

struct ThingTable_0880b8a8 {
    void *slots[59];
    void (*hit)(Thing_0880b8a8 *, V4, V4, Thing_0880b8a8 *);
};

struct Thing_0880b8a8 {
    ThingTable_0880b8a8 *vtable;
    char pad_04[64];
    int type;
    char pad_48[84];
    unsigned child_count;
    int *child_ids;

    bool isGroup() const
    {
        switch (type) {
        case 35:
            return true;
        default:
            return false;
        }
    }
};

extern "C" {
int FUN_08a34b44(Thing_0880b8a8 *);
void *FUN_08a50fbc();
Thing_0880b8a8 *FUN_08a52bb8(void *, int *);

static inline void chooseChild(Thing_0880b8a8 **slot)
{
    if ((*slot)->type != 31)
        return;
    int child_id;
    int id = FUN_08a34b44(*slot);
    if (id == -1)
        return;
    Thing_0880b8a8 *group = FUN_08a52bb8(FUN_08a50fbc(), &id);
    if (!group)
        return;
    if (group->isGroup()) {
        for (unsigned i = 0; i < group->child_count; i++) {
            void *table = FUN_08a50fbc();
            child_id = group->child_ids[i];
            Thing_0880b8a8 *child = FUN_08a52bb8(table, &child_id);
            if (child->type == 55 || child->type == 53 || child->type == 15) {
                *slot = child;
                return;
            }
        }
    }
}

void FUN_0880b8a8(void *, Thing_0880b8a8 **slot, Thing_0880b8a8 **old, V4 from, V4 to)
{
    *old = *slot;
    chooseChild(slot);
    (*slot)->vtable->hit(*slot, from, to, *old);
}
}
// differs: retail has beq to the loop test and a separate j to the end, group in s0 and the index in s1.
// ruled out: early return, nested if, switch with and without default, the index set before the type test, an isGroup method.
// near miss from lane ad1229-v15 (unreviewed)
