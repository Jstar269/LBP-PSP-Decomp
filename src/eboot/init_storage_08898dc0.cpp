/* LBPMATCH module=EBOOT.BIN start=0x08898dc0 end=0x08898ed4 symbol=FUN_08898dc0 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/init_storage_08886874.cpp (lbpclone.py tag a1224c): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void *FUN_08a9e824(unsigned);
extern "C" void *FUN_08b9eb88(void *, int, unsigned);

enum RbColor_08898dc0 { RB_RED_08898dc0 = 0, RB_BLACK_08898dc0 = 1 };
struct RbNode_08898dc0 {
    RbColor_08898dc0 color;
    RbNode_08898dc0 *parent, *left, *right;
};
struct StorageIndex_08898dc0 {
    int compare;
    RbNode_08898dc0 header;
    unsigned count;
    void init()
    {
        __builtin_memset(&header, 0, sizeof(header));
        count = 0;
        header.color = RB_RED_08898dc0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

template<class T>
struct IndexedStorage_08898dc0 {
    struct Block {
        unsigned used, next, capacity;
        bool active;
        StorageIndex_08898dc0 index;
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
    StorageIndex_08898dc0 index;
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

extern char DAT_08bb10c0[];
struct Entry_08898dc0 {
    unsigned first, second;
    Entry_08898dc0() : first(0), second(0) {}
    static void *operator new[](__SIZE_TYPE__ bytes) { return FUN_08a9e824(bytes); }
};

extern "C" void FUN_08898dc0(IndexedStorage_08898dc0<Entry_08898dc0> *self, unsigned capacity)
{
    self->init(DAT_08bb10c0, capacity);
}
