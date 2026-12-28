/* LBPMATCH module=EBOOT.BIN start=0x088949dc end=0x08894ad0 symbol=FUN_088949dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void *FUN_08a9e824(unsigned);
extern "C" void *FUN_08b9eb88(void *, int, unsigned);

enum RbColor_088949dc { RB_RED_088949dc = 0, RB_BLACK_088949dc = 1 };
struct RbNode_088949dc {
    RbColor_088949dc color;
    RbNode_088949dc *parent, *left, *right;
};
struct StorageIndex_088949dc {
    int compare;
    RbNode_088949dc header;
    unsigned count;
    void init()
    {
        FUN_08b9eb88(&header, 0, sizeof(header));
        count = 0;
        header.color = RB_RED_088949dc;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

template<class T>
struct IndexedStorage_088949dc {
    struct Block {
        unsigned used, next, capacity;
        bool active;
        StorageIndex_088949dc index;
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
    StorageIndex_088949dc index;
    int capacity;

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

extern char DAT_08bb1060[];
struct Entry_088949dc {
    unsigned words[9];
    static void *operator new[](__SIZE_TYPE__ bytes) { return FUN_08a9e824(bytes); }
};

extern "C" void FUN_088949dc(IndexedStorage_088949dc<Entry_088949dc> *self, unsigned capacity)
{
    self->init(DAT_08bb1060, capacity);
}
