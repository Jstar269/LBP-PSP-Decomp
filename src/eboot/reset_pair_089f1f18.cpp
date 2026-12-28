/* LBPMATCH module=EBOOT.BIN start=0x089f1f18 end=0x089f2020 symbol=FUN_089f1f18 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/release_pair_089f72f4.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_089ee4b4(void *);
    void FUN_088050b8(void *);
    void FUN_08a9e0cc(void *);
    void FUN_089757c0(int);
    void FUN_0899e3ac(void *, int, void *);
}

struct OwnedRef_089f1f18 {
    void *ptr;

    inline OwnedRef_089f1f18() : ptr(0) {}

    inline void reset()
    {
        void *p = ptr;
        ptr = 0;
        if (p != 0)
            FUN_088050b8(p);
    }

    inline ~OwnedRef_089f1f18()
    {
        if (ptr != 0)
            FUN_088050b8(ptr);
    }
};

struct SharedPair_089f1f18 {
    int refcount;
    void *f04;
    OwnedRef_089f1f18 p1;
    OwnedRef_089f1f18 p2;

    inline ~SharedPair_089f1f18()
    {
        FUN_089ee4b4(f04);
        p1.reset();
        p2.reset();
    }
};

struct Msg_089f1f18 {
    OwnedRef_089f1f18 resource;
    int arg;
    SharedPair_089f1f18 *pair;

    inline Msg_089f1f18(int a) : resource(), arg(a), pair(0) {}
    inline ~Msg_089f1f18()
    {
        SharedPair_089f1f18 *p = pair;
        if (p && --p->refcount == 0) {
            p->~SharedPair_089f1f18();
            FUN_08a9e0cc(p);
        }
    }
};

struct Self_089f1f18 {
    char pad_00[0x24];
    int unk_24;
};

extern "C" void FUN_089f1f18(Self_089f1f18 *self, int mode, int arg)
{
    self->unk_24 = 0;
    if (mode == 1)
        FUN_089757c0(9);
    Msg_089f1f18 msg(arg);
    FUN_0899e3ac(self, mode, &msg);
}
