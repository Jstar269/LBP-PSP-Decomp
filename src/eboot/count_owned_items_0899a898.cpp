/* LBPMATCH module=EBOOT.BIN start=0x0899a898 end=0x0899aad4 symbol=FUN_0899a898 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* A group of items: one bit for every item that is needed and one for every item that is there. */
struct OwnedItemGroup {
    char unk_00[8];
    int needed_offset;
    unsigned char *owned;
    unsigned short owned_count;
    unsigned short item_count;

    unsigned itemCount() const { return item_count; }
    const unsigned char *needed() const { return reinterpret_cast<const unsigned char *>(this) + needed_offset; }
};
struct OwnedItemGroups {
    int unk_00;
    unsigned count;
    int offset;

    OwnedItemGroup *at(unsigned short index)
    {
        return reinterpret_cast<OwnedItemGroup *>(reinterpret_cast<char *>(this) + offset) + index;
    }
};

struct App;
extern "C" {
    App *FUN_089ecaa8();
    bool FUN_089eacc4(unsigned short id);
    void *memset(void *at, int value, unsigned size);
}

inline unsigned short bytesFor(int bits) { return (bits - 1) / 8 + 1; }
inline bool hasBit(const unsigned char *bits, int index)
{
    int byte = index / 8;
    int bit = index % 8;
    return bits[byte] >> bit & 1;
}
inline void setBit(unsigned char *bits, int index) { bits[index / 8] |= 1 << (index % 8); }

/* Marks which of the listed items the player has, group by group, then counts those that are needed. */
extern "C" void FUN_0899a898(OwnedItemGroups *self, const unsigned short *ids, int, unsigned char *owned, unsigned size)
{
    memset(owned, 0, size);
    unsigned char *bits = owned;
    int next = 0;
    for (unsigned i = 0; i < self->count; ++i) {
        const OwnedItemGroup *group = self->at(i);
        for (int item = 0; item < group->itemCount(); ++item) {
            FUN_089ecaa8();
            if (FUN_089eacc4(ids[next++]))
                setBit(bits, item);
        }
        bits += bytesFor(group->item_count);
    }
    unsigned count = self->count;
    for (unsigned i = 0; i < count; ++i) {
        OwnedItemGroup *group = self->at(i);
        group->owned = owned;
        if (owned) {
            group->owned_count = 0;
            for (int item = 0; item < group->itemCount(); ++item) {
                bool needed = hasBit(group->needed(), item);
                bool there = hasBit(group->owned, item);
                if (needed && there)
                    ++group->owned_count;
            }
        }
        owned += bytesFor(group->item_count);
    }
}
