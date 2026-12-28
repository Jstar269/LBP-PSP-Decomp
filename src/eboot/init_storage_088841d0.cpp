/* LBPMATCH module=EBOOT.BIN start=0x088841d0 end=0x088842e4 symbol=FUN_088841d0 lang=c++ cc=gcc404xs-Os */
/* Port of src/eboot/init_storage_08898dc0.cpp; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void *FUN_08a9e824(unsigned);
extern "C" void *FUN_08b9eb88(void *, int, unsigned);

enum RbColor_088841d0 { RB_RED_088841d0 = 0, RB_BLACK_088841d0 = 1 };
struct RbNode_088841d0 {
    RbColor_088841d0 color;
    RbNode_088841d0 *parent, *left, *right;
};
struct StorageIndex_088841d0 {
    int compare;
    RbNode_088841d0 header;
    unsigned count;
    void init()
    {
        __builtin_memset(&header, 0, sizeof(header));
        count = 0;
        header.color = RB_RED_088841d0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

template<class T>
struct IndexedStorage_088841d0 {
    struct Block {
        unsigned used, next, capacity;
        bool active;
        StorageIndex_088841d0 index;
        T *entries;

        static void *operator new(unsigned bytes) { return FUN_08a9e838(bytes); }

        Block(unsigned n) : capacity(n)
        {
            index.init();
            entries = new T[n];
            used = next = 0;
            active = false;
        }
    };

    const void *vtable;
    unsigned size, used;
    Block *block;
    StorageIndex_088841d0 index;
    unsigned capacity;

    void init(const void *table, unsigned n)
    {
        vtable = table;
        size = 0;
        used = 0;
        index.init();
        capacity = n;
        if (capacity)
            block = new Block(capacity);
        else
            block = 0;
    }
};

extern char DAT_08bb0bb8[];
struct Entry_088841d0 {
    unsigned value;
    Entry_088841d0() : value(7) {}
    static void *operator new[](__SIZE_TYPE__ bytes) { return FUN_08a9e824(bytes); }
};

extern "C" void FUN_088841d0(IndexedStorage_088841d0<Entry_088841d0> *self, unsigned capacity)
{
    self->init(DAT_08bb0bb8, capacity);
}
