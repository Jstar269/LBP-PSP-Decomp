/* LBPMATCH module=EBOOT.BIN start=0x088da83c end=0x088da924 symbol=FUN_088da83c lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/item_entry_088d7e8c.h"
#include "lbp/two_vptr_bases.h"

struct ItemKind_088da83c {
    char pad_00[16];
    unsigned short entry;
    char pad_12[6];
};

struct Point_088da83c {
    float x, y, z;

    V4 vector() const
    {
        V4 p;
        p = VFPU(set)(p, x, 0);
        p = VFPU(set)(p, y, 1);
        p = VFPU(set)(p, z, 2);
        return VFPU(set)(p, 1.0f, 3);
    }
};

struct ItemSlot_088da83c {
    unsigned short kind;
    char pad_02[14];
    Point_088da83c place;
    char pad_1c[12];
};

struct Items_088da83c {
    char pad_00[328];
    ItemKind_088da83c *kinds;
    int unk_14c;
    ItemSlot_088da83c *slots;
    int unk_154[3];
    Entry_088d7e8c *entries;

    ItemSlot_088da83c *slot(int i) { return &slots[i & 0xffff]; }
    Entry_088d7e8c *entry(int i) { return &entries[i & 0xffff]; }
};

struct Placed_088da83c;

extern "C" {
Global_08a50fbc *FUN_08a50fbc();
Placed_088da83c *FUN_08a52b38(Global_08a50fbc *, int);
void FUN_088d7a1c(Items_088da83c *, Placed_088da83c *, V4 *);

void FUN_088da83c(Items_088da83c *o, unsigned short index, V4 *position)
{
    ItemSlot_088da83c *s = index != 0xffff ? o->slot(index) : 0;
    if (s) {
        *position = s->place.vector();
        unsigned short e = o->kinds[s->kind].entry;
        FUN_088d7a1c(o, FUN_08a52b38(FUN_08a50fbc(), o->entry(e)->unk_08[0]), position);
    }
}
}
// NOT exact, 12 words differ: base register: retail forms the kinds address in v0 and the slot position in a1.
// Tried: slot() with and without its own range test.
// near miss from lane ad1229-v11 (unreviewed)
