/* LBPMATCH module=EBOOT.BIN start=0x088d2548 end=0x088d2670 symbol=FUN_088d2548 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Item_088d2548 {
    unsigned int flags;
    char unk_04[32];
    int id;
    int type;
};
struct Bits_088d2548 {
    unsigned char bytes[32];
    bool test(unsigned int i) const { return (bytes[i >> 3] & (1 << (i & 7))) != 0; }
    void clear(unsigned int i) { bytes[i >> 3] &= ~(1 << (i & 7)); }
};
struct Queue_088d2548 {
    int unk_00;
    int unk_04;
    unsigned int count;
    unsigned int extra_count;
    int unk_10;
    bool dirty;
    int ids[250];
    int extra_ids[82];
    Bits_088d2548 seen;
};

extern "C" void FUN_088d2548(Queue_088d2548 *self, Item_088d2548 *item)
{
    if (!item)
        return;
    if (item->type == 1) {
        int id = item->id;
        if (item->flags & 0x20000) {
            unsigned int bit = id - 501;
            unsigned int byte = bit >> 3;
            int mask = 1 << (bit & 7);
            if (byte < 32) {
                if (self->seen.bytes[byte] & mask) {
                    self->seen.bytes[byte] &= ~mask;
                    self->dirty = true;
                }
            }
        }
        for (unsigned int i = 0; i < self->count; i++) {
            if (self->ids[i] == id) {
                self->count--;
                self->ids[i] = self->ids[self->count];
                self->dirty = true;
                self->ids[self->count] = 0;
                return;
            }
        }
    } else if (item->type == 0) {
        int id = item->id;
        for (unsigned int i = 0; i < self->extra_count; i++) {
            if (self->extra_ids[i] == id) {
                self->extra_count--;
                self->extra_ids[i] = self->extra_ids[self->extra_count];
                self->dirty = true;
                self->extra_ids[self->extra_count] = 0;
                return;
            }
        }
    }
}
