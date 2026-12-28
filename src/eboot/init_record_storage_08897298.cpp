/* LBPMATCH module=EBOOT.BIN start=0x08897298 end=0x0889738c symbol=FUN_08897298 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/init_record_storage_08884944.cpp (lbpclone.py tag work): addresses substituted; exact match verified; names and types await human review. */
/* Port of src/eboot/init_record_storage_088949dc.cpp; exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void *FUN_08a9e824(unsigned);
extern "C" void *FUN_08b9eb88(void *, int, unsigned);

enum RbColor_08897298 { RB_RED_08897298 = 0, RB_BLACK_08897298 = 1 };
struct RbNode_08897298 {
    RbColor_08897298 color;
    RbNode_08897298 *parent, *left, *right;
};
struct StorageIndex_08897298 {
    int compare;
    RbNode_08897298 header;
    unsigned count;
    void init()
    {
        FUN_08b9eb88(&header, 0, sizeof(header));
        count = 0;
        header.color = RB_RED_08897298;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

template<class T>
struct IndexedStorage_08897298 {
    struct Block {
        unsigned used, next, capacity;
        bool active;
        StorageIndex_08897298 index;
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
    StorageIndex_08897298 index;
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

extern char DAT_08bb1090[];
struct Entry_08897298 {
    unsigned words[5];
    static void *operator new[](__SIZE_TYPE__ bytes) { return FUN_08a9e824(bytes); }
};

extern "C" void FUN_08897298(IndexedStorage_08897298<Entry_08897298> *self, unsigned capacity)
{
    self->init(DAT_08bb1090, capacity);
}
