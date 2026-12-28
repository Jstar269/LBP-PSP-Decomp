/* LBPMATCH module=EBOOT.BIN start=0x088544b4 end=0x088545dc symbol=FUN_088544b4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ua, GPT-6.3 Astra), after src/eboot/lane13a_0887ac18.c; exact match verified; names and types await human review. */
#include "lbp/counted_tree_cleanup.h"

struct Entry_088544b4 {
    struct RbNode links;
    char unk_10[24];
    unsigned value;
};
struct Slot_088544b4 { unsigned key; CountedSlot *item; unsigned state; };
struct Ring_088544b4 {
    unsigned first, last, size;
    unsigned char active;
    SlotTree index;
    struct Slot_088544b4 *slots;
};
struct Owner_088544b4 {
    unsigned unk_00;
    void (*callback)(unsigned *, void *);
    void *arg;
    struct Ring_088544b4 *ring;
    SlotTree tree;
};
extern struct RbNode *FUN_08b898a0(struct RbNode *);
extern void FUN_088533f0(SlotTree *);
extern void FUN_08853830(SlotTree *);

void FUN_088544b4(struct Owner_088544b4 *owner)
{
    if (owner->callback) {
        SlotTree *tree = &owner->tree;
        struct RbNode *p;
        for (p = tree->header.left; p != &tree->header; p = FUN_08b898a0(p)) {
            struct Entry_088544b4 *entry = (struct Entry_088544b4 *)p;
            owner->callback(&entry->value, owner->arg);
        }
    }
    FUN_088533f0(&owner->tree);
    struct Ring_088544b4 *ring = owner->ring;
    if (ring) {
        unsigned i;
        for (i = ring->last; i != ring->first; i = (i + 1) & (ring->size - 1)) {
            struct Slot_088544b4 *slot = &ring->slots[i];
            CountedSlot *old = slot->item;
            slot->item = 0;
            disposeSlot(old);
            slot->state = 0;
        }
        ring->last = 0;
        ring->first = 0;
        FUN_08853830(&ring->index);
        ring->active = 0;
    }
}
