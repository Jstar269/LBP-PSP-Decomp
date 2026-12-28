/* LBPMATCH module=EBOOT.BIN start=0x088d5f9c end=0x088d6494 symbol=FUN_088d5f9c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
/* Turns selection flags of an item on, or all of them off, and keeps the indicator bits of its panel in step. */
struct BitArray {
    unsigned *words;

    void clear(int bit) { words[bit / 32] &= ~(1 << (bit % 32)); }
    void assign(int bit, bool on)
    {
        int word = bit / 32;
        int shift = bit % 32;
        if (on)
            words[word] |= 1 << shift;
        else
            words[word] &= ~(1 << shift);
    }
};

struct Panel_088d5f9c {
    char pad_00[153];
    bool selected;
    char pad_9a[134];
    BitArray *indicators;
    int unk_124[2];
    int full;
    int unk_130;
    int unk_134;
    int unk_138;
};

struct Item_088d5f9c;

struct Slot_088d5f9c {
    int unk_00[2];
    Item_088d5f9c *item;
    Panel_088d5f9c *panel;
    int unk_10[6];
};

struct Manager_088d5f9c {
    char pad_00[336];
    Slot_088d5f9c *slots;
    char pad_154[112];
    void *unk_1c4;
};
extern Manager_088d5f9c *DAT_08beed14;

inline Slot_088d5f9c *slotAt(int index) { return index == 0xffff ? 0 : &DAT_08beed14->slots[index & 0xffff]; }

extern bool DAT_08beecb2;

struct Item_088d5f9c {
    unsigned flags;
    char pad_04[18];
    unsigned short count;
    unsigned short capacity;
    char pad_1a[14];
    int kind;
    char pad_2c[80];
    unsigned short slot;

    Panel_088d5f9c *panel()
    {
        Slot_088d5f9c *held = slotAt(slot);
        return held && held->item == this ? held->panel : 0;
    }
    bool isFull() const { return capacity && count == capacity; }
    bool isLive() const { return kind == 3 || kind == 5; }
    void changed()
    {
        if (isLive() || kind == 4)
            DAT_08beecb2 = true;
        else if (kind != 2)
            flags |= 0x8000;
    }
};

extern "C" void FUN_088cd5d4(void *owner, Item_088d5f9c *item, bool on);

extern "C" void FUN_088d5f9c(Item_088d5f9c *item, bool on, unsigned flags)
{
    if (on) {
        if (item->flags & flags)
            return;
        Panel_088d5f9c *panel = item->panel();
        if (panel) {
            panel->selected = true;
            panel->indicators->clear(panel->unk_138);
            panel->indicators->clear(panel->unk_134);
            panel->indicators->clear(panel->full);
            panel->indicators->clear(panel->unk_130);
        }
        if (item->flags & 0x10) {
            item->flags &= ~0x10;
            FUN_088cd5d4(DAT_08beed14->unk_1c4, item, false);
        }
        unsigned added = flags & 0x4000 ? flags | 0x2000 : flags;
        if (added & 0x2000)
            added |= 0x1000;
        item->flags |= added;
        item->changed();
    } else {
        if (!(item->flags & 0x7c0))
            return;
        Panel_088d5f9c *panel = item->panel();
        if (panel) {
            panel->selected = false;
            if (item->kind) {
                panel->indicators->assign(panel->unk_138, item->flags & 0x10);
                panel->indicators->assign(panel->unk_134, item->flags & 0x2000);
                panel->indicators->assign(panel->unk_130, item->flags & 0x4000);
                bool full = item->isFull();
                panel->indicators->assign(panel->full, full);
            }
        }
        item->flags &= ~0x3c0;
        item->changed();
    }
}
