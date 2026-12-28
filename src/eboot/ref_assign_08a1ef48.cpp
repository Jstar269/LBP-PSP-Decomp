/* LBPMATCH module=EBOOT.BIN start=0x08a1ef48 end=0x08a1effc symbol=FUN_08a1ef48 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" int FUN_08ad3088(void *);
extern "C" int FUN_08ad2810(void *);
extern "C" void FUN_088050b8(void *);

struct Item_08a1ef48 {
    int f0;
    int f4;
    int rc;
    int f0c;
    int f10;
    int lock;
};

struct RefPtr_08a1ef48 {
    Item_08a1ef48 *p;
    inline RefPtr_08a1ef48 &operator=(const RefPtr_08a1ef48 &o)
    {
        Item_08a1ef48 *n = o.p;
        if (n != 0) {
            FUN_08ad3088(&n->lock);
            ++n->rc;
            FUN_08ad2810(&n->lock);
        }
        Item_08a1ef48 *old = p;
        p = n;
        if (old != 0) {
            FUN_088050b8(old);
        }
        return *this;
    }
};

struct Entry_08a1ef48 {
    int pad0;
    int slot;
    char pad1[28];
};

struct Obj_08a1ef48 {
    int pad0[2];
    RefPtr_08a1ef48 *items;
    Entry_08a1ef48 *entries;
    int pad1[3];
    int count;
};

extern "C" void FUN_08a1ef48(Obj_08a1ef48 *self, int idx, const RefPtr_08a1ef48 *src)
{
    if (idx < self->count) {
        self->items[self->entries[idx].slot] = *src;
    }
}
