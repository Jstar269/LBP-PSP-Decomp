/* LBPMATCH module=EBOOT.BIN start=0x089f38e0 end=0x089f39fc symbol=FUN_089f38e0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/release_pair_089f72f4.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_089ee4b4(void *);
    void FUN_088050b8(void *);
    void FUN_08a9e0cc(void *);
    void FUN_089757c0(int);
    void FUN_0899e3ac(void *, int, void *);
}

struct OwnedRef_089f38e0 {
    void *ptr;

    inline OwnedRef_089f38e0() : ptr(0) {}

    inline void reset()
    {
        void *p = ptr;
        ptr = 0;
        if (p != 0)
            FUN_088050b8(p);
    }

    inline ~OwnedRef_089f38e0()
    {
        if (ptr != 0)
            FUN_088050b8(ptr);
    }
};

struct SharedPair_089f38e0 {
    int refcount;
    void *f04;
    OwnedRef_089f38e0 p1;
    OwnedRef_089f38e0 p2;

    inline ~SharedPair_089f38e0()
    {
        FUN_089ee4b4(f04);
        p1.reset();
        p2.reset();
    }
};

struct Msg_089f38e0 {
    OwnedRef_089f38e0 resource;
    int arg;
    SharedPair_089f38e0 *pair;

    inline Msg_089f38e0(int a) : resource(), arg(a), pair(0) {}
    inline ~Msg_089f38e0()
    {
        SharedPair_089f38e0 *p = pair;
        if (p && --p->refcount == 0) {
            p->~SharedPair_089f38e0();
            FUN_08a9e0cc(p);
        }
    }
};

struct Self_089f38e0 {
    char pad_00[0x24];
    int unk_24;
    char pad_28[0xc4];
    OwnedRef_089f38e0 res_ec;
};

extern "C" void FUN_089f38e0(Self_089f38e0 *self, int mode, int arg)
{
    self->res_ec.reset();
    self->unk_24 = 0;
    if (mode == 1)
        FUN_089757c0(9);
    Msg_089f38e0 msg(arg);
    FUN_0899e3ac(self, mode, &msg);
}
