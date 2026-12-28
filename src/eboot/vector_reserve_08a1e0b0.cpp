/* LBPMATCH module=EBOOT.BIN start=0x08a1e0b0 end=0x08a1e240 symbol=_ZN12ObjectVectorI15RefPtr_08a1e0b015Copier_08a1e0b0E7reserveEj lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/vector_reserve_08a4568c.cpp; exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

extern "C" {
    int FUN_08ad3088(void *m);
    int FUN_08ad2810(void *m);
    void FUN_088050b8(void *p);
}

struct RefObj_08a1e0b0 {
    void *vtbl;
    int unk_04;
    int rc;
    int unk_0c;
    int unk_10;
    int mutex;
    void AddRef()
    {
        FUN_08ad3088(&mutex);
        ++rc;
        FUN_08ad2810(&mutex);
    }
};

struct RefPtr_08a1e0b0 {
    RefObj_08a1e0b0 *p;
    RefPtr_08a1e0b0(const RefPtr_08a1e0b0 &o) : p(o.p)
    {
        if (p)
            p->AddRef();
    }
    ~RefPtr_08a1e0b0()
    {
        if (p)
            FUN_088050b8(p);
    }
};

struct Copier_08a1e0b0 {};

template void ObjectVector<RefPtr_08a1e0b0, Copier_08a1e0b0>::reserve(unsigned);
