/* LBPMATCH module=EBOOT.BIN start=0x088d9d44 end=0x088d9ef0 symbol=FUN_088d9d44 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (388/428 bytes, 53 instructions differ); names and types await human review. */
extern "C" void FUN_088050b8(void *);
extern "C" void FUN_08adb8a4(void *);

struct Ref_088d9d44 {
    void *p;
    void clear()
    {
        void *old = p;
        p = 0;
        if (old != 0)
            FUN_088050b8(old);
    }
    ~Ref_088d9d44()
    {
        if (p != 0)
            FUN_088050b8(p);
    }
};

struct Elem_088d9d44 {
    unsigned char pad_00[40];
    int state;
    unsigned char pad_2c[56];
    Ref_088d9d44 ref_64;
    Ref_088d9d44 ref_68;
    unsigned char pad_6c[0x340];

    void clear_refs()
    {
        ref_64.clear();
        ref_68.clear();
        ref_68.~Ref_088d9d44();
        ref_64.~Ref_088d9d44();
    }
};

struct Pool_088d9d44 {
    Elem_088d9d44 *base;
    Elem_088d9d44 **stack;
    unsigned int cap;
    unsigned int top;
    int heap_count;

    inline bool owns(Elem_088d9d44 *p)
    {
        return p >= base && p < base + cap;
    }
    inline void put(Elem_088d9d44 *p)
    {
        unsigned int t = top - 1;
        stack[t] = p;
        top = t;
    }
    inline void release(Elem_088d9d44 *p)
    {
        if (owns(p)) {
            put(p);
        } else if (p != 0) {
            heap_count--;
            FUN_08adb8a4(p);
        }
    }
};

struct Holder_088d9d44 {
    Pool_088d9d44 *pool;
    Elem_088d9d44 **arr;
    int f8;
    unsigned int count;
    int active;

    inline void remove_entry(Elem_088d9d44 *p)
    {
        for (unsigned int i = 0; i < count; i++) {
            if (arr[i] == p) {
                arr[i] = arr[--count];
                break;
            }
        }
    }
    inline void finish(Elem_088d9d44 *p)
    {
        if (--active != -1) {
            pool->release(p);
        }
    }
};

struct Mgr_088d9d44 {
    unsigned char pad[0x188];
    Holder_088d9d44 holder;
};

extern "C" void FUN_088d9d44(Mgr_088d9d44 *mgr, Elem_088d9d44 *elem)
{
    int state = elem->state;
    if (state != 3 && state != 5 && state != 4) {
        elem->clear_refs();
        Holder_088d9d44 *holder = &mgr->holder;
        if (state == 1)
            holder->remove_entry(elem);
        holder->finish(elem);
    }
}

// Near miss: 388/428 bytes (97/107 words); 53 instructions differ.
// Confirmed: calling ref_68.~Ref() and ref_64.~Ref() reproduces the retail double-release reload at d9dc0..d9dd8.
// Remaining: retail keeps Holder *s1 = &mgr->holder and Ref *s2 = &elem->ref_64, and puts the main body behind the state==3||5||4 check at d9eb0.
// Ruled out: wrapping state!=3&&state!=5&&state!=4 vs early return (same layout).
// near miss from lane ad1227-b02 (unreviewed)
