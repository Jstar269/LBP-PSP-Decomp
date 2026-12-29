/* LBPMATCH module=EBOOT.BIN start=0x08a1a968 end=0x08a1aae4 symbol=FUN_08a1a968 lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
/* An image object that changes its class in place when its pixels are converted to another depth. */

struct Colour_08a1a968 {
    unsigned char r, g, b, a;

    Colour_08a1a968() : r(0), g(0), b(0), a(0) {}
};

/* The bits of PixelStore::format that tell the depth. */
enum { DEPTH_BITS = 0x38 };

struct PixelBlock {
    void *pixels;
    int unk_04;
    int unk_08;
    int unk_0c;

    PixelBlock(void *data, int a, int b, int c) : pixels(data), unk_04(a), unk_08(b), unk_0c(c) {}
};

struct PixelView {
    void **vtable;
    int unk_04;
    int unk_08;

    PixelView(int a, int b) : unk_04(a), unk_08(b) {}
};

struct PixelStore {
    void **vtable;
    int unk_04;
    int unk_08;
    int unk_0c;
    int format;
    PixelBlock block;

    PixelStore(int a, int b, int c, int newFormat, void *data)
        : unk_04(a), unk_08(b), unk_0c(c), format(newFormat), block(data, a, c, b) {}
    unsigned depth() const { return format & DEPTH_BITS; }
};

struct Surface : PixelView {
    PixelStore store;

    Surface(void **viewTable, void **storeTable, int a, int b, int c, int newFormat, void *data)
        : PixelView(a, b), store(a, b, c, newFormat, data)
    {
        vtable = viewTable;
        store.vtable = storeTable;
    }
};

inline void *operator new(unsigned, void *at) throw() { return at; }

extern "C" {
    extern int DAT_08bcb444;   /* format of the 16-bit classes */
    extern int DAT_08bcb448;   /* format of the 8-bit classes */
    extern void *DAT_08bc3680[], *DAT_08bc36cc[];   /* 8-bit class, first pair */
    extern void *DAT_08bc36e8[], *DAT_08bc3734[];   /* 8-bit class, second pair */
    extern void *DAT_08bc3750[], *DAT_08bc379c[];   /* 16-bit class, second pair */
    extern void *DAT_08bc37b8[], *DAT_08bc3804[];   /* 16-bit class, first pair */
    void FUN_08a192ec(Surface *, Colour_08a1a968);
    void FUN_08a1976c(Surface *, Colour_08a1a968);
    void FUN_08a19d7c(Surface *, Colour_08a1a968);
    void FUN_08a1a1a8(Surface *, Colour_08a1a968);
}

/* Makes the object one of another class over the pixels it has. */
inline void changeClass(Surface *self, void **viewTable, void **storeTable, const int &format)
{
    PixelStore *store = &self->store;
    int a = store->unk_04;
    int b = store->unk_08;
    int c = store->unk_0c;
    void *data = store->block.pixels;
    new (self) Surface(viewTable, storeTable, a, b, c, format, data);
}

extern "C" void FUN_08a1a968(Surface *self, unsigned depth)
{
    if (self->store.depth() == depth)
        return;
    switch (depth) {
    case 8:
        FUN_08a1976c(self, Colour_08a1a968());
        changeClass(self, DAT_08bc3680, DAT_08bc36cc, DAT_08bcb448);
        break;
    case 24:
        FUN_08a1a1a8(self, Colour_08a1a968());
        changeClass(self, DAT_08bc37b8, DAT_08bc3804, DAT_08bcb444);
        break;
    case 16:
        FUN_08a1a1a8(self, Colour_08a1a968());
        changeClass(self, DAT_08bc37b8, DAT_08bc3804, DAT_08bcb444);
        break;
    case 32:
        FUN_08a1a1a8(self, Colour_08a1a968());
        changeClass(self, DAT_08bc37b8, DAT_08bc3804, DAT_08bcb444);
        break;
    }
}
// near miss: 94/95 words, 59 differ. What differs: the store of the format comes later than in retail, which shifts the shared end.
// Ruled out: order of the vtables, of the members and of the format in the constructors.
// near miss from lane ad1227-m11 (unreviewed)
