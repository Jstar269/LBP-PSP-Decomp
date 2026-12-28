/* LBPMATCH module=EBOOT.BIN start=0x089f72f4 end=0x089f73b8 symbol=FUN_089f72f4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tc, GPT-6.3 Astra), after src/eboot/FUN_0890451c_0890451c.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_089ee4b4(void *);
extern "C" void FUN_088050b8(void *);
extern "C" void FUN_08a9e0cc(void *);

struct OwnedRef_089f72f4 {
    void *ptr;

    inline void reset() {
        void *p = ptr;
        ptr = 0;
        if (p != 0) {
            FUN_088050b8(p);
        }
    }

    inline ~OwnedRef_089f72f4() {
        if (ptr != 0) {
            FUN_088050b8(ptr);
        }
    }
};

struct SharedPair_089f72f4 {
    int refcount;
    void *f04;
    OwnedRef_089f72f4 p1;
    OwnedRef_089f72f4 p2;

    inline ~SharedPair_089f72f4() {
        FUN_089ee4b4(f04);
        p1.reset();
        p2.reset();
    }
};

struct Owner_089f72f4 {
    OwnedRef_089f72f4 resource;
    int unk_04;
    SharedPair_089f72f4 *pair;
};
extern "C" void FUN_089f72f4(Owner_089f72f4 *self) {
    SharedPair_089f72f4 *pair = self->pair;
    if (pair && --pair->refcount == 0) {
        pair->~SharedPair_089f72f4();
        FUN_08a9e0cc(pair);
    }
    self->resource.~OwnedRef_089f72f4();
}
