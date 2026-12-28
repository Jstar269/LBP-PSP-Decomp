/* LBPMATCH module=EBOOT.BIN start=0x0885370c end=0x08853830 symbol=FUN_0885370c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void *FUN_08a9e824(unsigned);
extern "C" void *FUN_08b9eb88(void *, int, unsigned);

enum RbColor_0885370c { RB_RED_0885370c = 0, RB_BLACK_0885370c = 1 };
struct RbNode_0885370c {
    RbColor_0885370c color;
    RbNode_0885370c *parent, *left, *right;
};
struct StorageIndex_0885370c {
    int compare;
    RbNode_0885370c header;
    unsigned count;
    void init()
    {
        __builtin_memset(&header, 0, sizeof(header));
        count = 0;
        header.color = RB_RED_0885370c;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

template<class T>
struct IndexedStorage_0885370c {
    struct Block {
        unsigned used, next, capacity;
        bool active;
        StorageIndex_0885370c index;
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
    StorageIndex_0885370c index;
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

extern char DAT_08baed80[];
struct Entry_0885370c {
    unsigned unk_00, unk_04, unk_08;
    Entry_0885370c() : unk_00(0), unk_04(0), unk_08(0) {}
    ~Entry_0885370c();
    static void *operator new[](__SIZE_TYPE__ bytes) { return FUN_08a9e824(bytes); }
};

extern "C" void FUN_0885370c(IndexedStorage_0885370c<Entry_0885370c> *self, unsigned capacity)
{
    self->init(DAT_08baed80, capacity);
}
