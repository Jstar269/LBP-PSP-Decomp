/* LBPMATCH module=EBOOT.BIN start=0x08a9e844 end=0x08a9eb10 symbol=FUN_08a9e844 lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); draft, NEVER COMPILED, NOT exact; names and types await human review. */
struct HeapSettings_08a9e844 {
    unsigned small_size;
    unsigned total;
    int unk_08;
    int unk_0c;
    int unk_10;
    int unk_14;
    int unk_18;
    void (*before)();
    void (*after)();
};
struct Heap_08a9e844 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void set(int option, bool on);
    virtual void v9();
    virtual void v10();
    virtual void add(int index, void *block, unsigned size, int);
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void enable(bool on);
};
struct BigHeap_08a9e844 : Heap_08a9e844 {
    BigHeap_08a9e844(int, int, int, int);

    char unk_04[820];
};
struct SmallHeap_08a9e844 : Heap_08a9e844 {
    SmallHeap_08a9e844(int, void *block, unsigned size);

    char unk_04[792];
};
struct SystemAllocator_08a9e844 {
    virtual void v0();
};
struct HeapState_08a9e844 {
    int unk_00[2];
    SystemAllocator_08a9e844 *system;
    int unk_0c;
    BigHeap_08a9e844 *big;
    SmallHeap_08a9e844 *small;
    int unk_18[2];
    void *blocks[32];
    unsigned sizes[32];
    unsigned count;
    unsigned total;
    void *small_block;
    unsigned small_size;
    int unk_130;
    int unk_134;
    int unk_138[100];
    int unk_2c8;
    char unk_2cc[24];
    bool ready;
};
extern "C" {
    extern HeapState_08a9e844 DAT_08bf85f8;
    HeapSettings_08a9e844 *FUN_089f7ba0();
    void *FUN_08b9ddd8(unsigned size);
}
void *operator new(unsigned size, void *place);
void *operator new(unsigned size, const char *where, int line);

/* Makes the game's two heaps: a small one of a fixed size, and one over as many large blocks as the total needs. */
extern "C" void FUN_08a9e844()
{
    HeapSettings_08a9e844 *settings = FUN_089f7ba0();
    if (settings->before)
        settings->before();
    HeapState_08a9e844 &state = DAT_08bf85f8;
    state.big = static_cast<BigHeap_08a9e844 *>(FUN_08b9ddd8(sizeof(BigHeap_08a9e844)));
    state.small = static_cast<SmallHeap_08a9e844 *>(FUN_08b9ddd8(sizeof(SmallHeap_08a9e844)));
    state.small_size = settings->small_size;
    state.small_block = FUN_08b9ddd8(state.small_size);
    new (state.small) SmallHeap_08a9e844(0, state.small_block, state.small_size);
    Heap_08a9e844 *small = state.small;
    small->set(16, true);
    small->set(7, true);
    small->set(8, true);
    state.unk_134 = settings->unk_0c;
    state.unk_2c8 = settings->unk_14;
    state.total = settings->total;
    new (state.big) BigHeap_08a9e844(0, 0, 0, 0);
    Heap_08a9e844 *big = state.big;
    big->set(16, true);
    big->set(7, true);
    big->set(8, true);
    unsigned total = state.total;
    Heap_08a9e844 *heap = state.big;
    state.count = 0;
    unsigned used = 0;
    int index = 0;
    unsigned size = total;
    while (used < total && size > 0xffff) {
        void *block = FUN_08b9ddd8(size);
        if (block) {
            used += size;
            unsigned at = state.count;
            if (at < 32) {
                state.count = at + 1;
                state.sizes[at] = size;
                state.blocks[at] = block;
            }
            heap->add(index++, block, size, 0);
            size = total - used;
        } else {
            size -= 8192;
        }
    }
    state.big->enable(true);
    state.small->enable(true);
    state.ready = true;
    state.system = new ("static void Lfc::Memory::GlobalHeapInit()", 762) SystemAllocator_08a9e844;
    if (settings->after)
        settings->after();
}

// needs in symbols/EBOOT.BIN.txt: _ZnwjPv = 0x08abe614;
// needs in symbols/EBOOT.BIN.txt: _ZnwjPKci = 0x08a9e4a4;
// needs in symbols/EBOOT.BIN.txt: _ZN18SmallHeap_08a9e844C1EiPvj = 0x08aba7b8;
// needs in symbols/EBOOT.BIN.txt: _ZN16BigHeap_08a9e844C1Eiiii = 0x08aba94c;
// needs in symbols/EBOOT.BIN.txt: _ZTV25SystemAllocator_08a9e844 = 0x08bcac58;
// near miss from lane ad1227-b24 (unreviewed)
