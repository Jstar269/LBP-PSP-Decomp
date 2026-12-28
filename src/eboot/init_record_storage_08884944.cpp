/* LBPMATCH module=EBOOT.BIN start=0x08884944 end=0x08884a38 symbol=FUN_08884944 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6), after src/eboot/init_record_storage_088949dc.cpp; exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void *FUN_08a9e824(unsigned);
extern "C" void *FUN_08b9eb88(void *, int, unsigned);

enum RbColor_08884944 { RB_RED_08884944 = 0, RB_BLACK_08884944 = 1 };
struct RbNode_08884944 {
    RbColor_08884944 color;
    RbNode_08884944 *parent, *left, *right;
};
struct StorageIndex_08884944 {
    int compare;
    RbNode_08884944 header;
    unsigned count;
    void init()
    {
        FUN_08b9eb88(&header, 0, sizeof(header));
        count = 0;
        header.color = RB_RED_08884944;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

template<class T>
struct IndexedStorage_08884944 {
    struct Block {
        unsigned used, next, capacity;
        bool active;
        StorageIndex_08884944 index;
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
    StorageIndex_08884944 index;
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

extern char DAT_08bb0b88[];
struct Entry_08884944 {
    unsigned words[5];
    static void *operator new[](__SIZE_TYPE__ bytes) { return FUN_08a9e824(bytes); }
};

extern "C" void FUN_08884944(IndexedStorage_08884944<Entry_08884944> *self, unsigned capacity)
{
    self->init(DAT_08bb0b88, capacity);
}
