/* LBPMATCH module=EBOOT.BIN start=0x088d7e8c end=0x088d7f9c symbol=FUN_088d7e8c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Ref_088d7e8c {
    unsigned int flags;
};
struct Slot_088d7e8c {
    int unk_00;
    int unk_04;
    Ref_088d7e8c *ref;
    int unk_0c[7];
};
struct Key_088d7e8c {
    char unk_00[12];
    unsigned short page;
    unsigned short slot;
    unsigned short entry;
    char unk_12[4];
    unsigned short state;
};
#include "lbp/item_entry_088d7e8c.h"
struct Mgr_088d7e8c {
    char unk_00[336];
    Slot_088d7e8c *slots;
    char unk_154[12];
    Entry_088d7e8c *entries;
    Slot_088d7e8c *get(int i) { return &slots[i & 0xffff]; }
};

extern "C" bool FUN_088d7e8c(Mgr_088d7e8c *self, const Key_088d7e8c *a, const Key_088d7e8c *b)
{
    if (b->page == a->page && a->slot != b->slot) {
        switch (self->entries[b->entry].kind) {
        case 1: {
            Slot_088d7e8c *s = self->get(b->slot);
            if (!s)
                return false;
            return s->unk_04 || (s->ref && !(s->ref->flags & 8));
        }
        case 2: {
            Slot_088d7e8c *s = self->get(b->slot);
            return s && (s->ref || s->unk_04);
        }
        case 4:
            return b->state != 3;
        default:
            return true;
        }
    }
    return false;
}
