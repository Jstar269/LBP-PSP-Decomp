/* LBPMATCH module=EBOOT.BIN start=0x08a2f3b4 end=0x08a2f570 symbol=FUN_08a2f3b4 lang=c++ cc=gcc404xs-O2 rodata=0x08bab59c */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */

template <int KIND>
struct SlotPool_08a2f3b4;
extern "C" {
    void FUN_08a2eda8(SlotPool_08a2f3b4<1> *, int n, unsigned char flag);
    void FUN_08a2ecd4(SlotPool_08a2f3b4<2> *, int n, unsigned char flag);
    void FUN_08a2ec1c(SlotPool_08a2f3b4<3> *, int n, unsigned char flag);
    void FUN_08a2eb48(SlotPool_08a2f3b4<4> *, int n, unsigned char flag);
    void FUN_08a2ea74(SlotPool_08a2f3b4<5> *, int n, unsigned char flag);
    void FUN_08a2e9a0(SlotPool_08a2f3b4<6> *, int n, unsigned char flag);
    void FUN_08a2e8cc(SlotPool_08a2f3b4<7> *, int n, unsigned char flag);
}
inline void init_pool(SlotPool_08a2f3b4<1> *pool, int n, unsigned char flags) { FUN_08a2eda8(pool, n, flags); }
inline void init_pool(SlotPool_08a2f3b4<2> *pool, int n, unsigned char flags) { FUN_08a2ecd4(pool, n, flags); }
inline void init_pool(SlotPool_08a2f3b4<3> *pool, int n, unsigned char flags) { FUN_08a2ec1c(pool, n, flags); }
inline void init_pool(SlotPool_08a2f3b4<4> *pool, int n, unsigned char flags) { FUN_08a2eb48(pool, n, flags); }
inline void init_pool(SlotPool_08a2f3b4<5> *pool, int n, unsigned char flags) { FUN_08a2ea74(pool, n, flags); }
inline void init_pool(SlotPool_08a2f3b4<6> *pool, int n, unsigned char flags) { FUN_08a2e9a0(pool, n, flags); }
inline void init_pool(SlotPool_08a2f3b4<7> *pool, int n, unsigned char flags) { FUN_08a2e8cc(pool, n, flags); }

/* A pool of equal slots with a stack of the free ones; Init is the pool type's own out-of-line initialiser. */
template <int KIND>
struct SlotPool_08a2f3b4 {
    void *slots;
    void **free_slots;
    int count, used, unk_10;
    unsigned char flag;

    SlotPool_08a2f3b4(int n, unsigned char flags)
    {
        count = 0;
        used = 0;
        unk_10 = 0;
        slots = 0;
        free_slots = 0;
        init_pool(this, n, flags);
    }
};

/* Indices chained through an array; -1 ends the chain. */
struct IndexChain_08a2f3b4 {
    int capacity;
    int *next;
    int first;

    IndexChain_08a2f3b4(int n) : capacity(n)
    {
        int *links = new int[capacity];
        next = links;
        const int count = capacity;
        for (int i = 0; i < count - 1; ++i)
            links[i] = i + 1;
        links[count - 1] = -1;
        first = 0;
    }
};


struct DrawPools_08a2f3b4 {
    void *owner;
    IndexChain_08a2f3b4 chain;
    int unk_10, unk_14, unk_18;
    bool unk_1c, unk_1d;
    SlotPool_08a2f3b4<1> pool1;
    SlotPool_08a2f3b4<2> pool2;
    SlotPool_08a2f3b4<3> pool3;
    SlotPool_08a2f3b4<4> pool4;
    SlotPool_08a2f3b4<5> pool5;
    SlotPool_08a2f3b4<6> pool6;
    SlotPool_08a2f3b4<7> pool7;
    float scale;

    DrawPools_08a2f3b4(void *from, unsigned char flag)
        : owner(from), chain(5), unk_10(0), unk_14(0), unk_18(0), unk_1c(false), unk_1d(false),
          pool1(20, flag), pool2(40, flag), pool3(0, flag), pool4(6, flag), pool5(6, flag), pool6(55, flag), pool7(4, 0),
          scale(1.0f)
    {
    }
};

/* Builds the object in memory that the caller owns. */
inline void *operator new(unsigned, DrawPools_08a2f3b4 *at) { return at; }

extern "C" void FUN_08a2f3b4(DrawPools_08a2f3b4 *memory, void *owner, unsigned char flag)
{
    new (memory) DrawPools_08a2f3b4(owner, flag);
}

// 110 of 111 words. Retail narrows the flag to a byte a second time after the index loop and stores three members of the first pool
// before the byte members of the owner.
// Ruled out: unsigned char, int, bool, char, short and const reference flags, a sub-struct for the byte members, assignment in the body, O3.
// near miss from lane ad1227-b10 (unreviewed)
