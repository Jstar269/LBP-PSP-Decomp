/* LBPMATCH module=EBOOT.BIN start=0x08903ca8 end=0x08903dd4 symbol=_ZN12Obj_08903ca8D1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ub, Gemini 4 Neon, revised by Codex), after src/eboot/FUN_08877bbc_08877bbc.c; exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"

struct Doc_08903ca8;

extern "C" {
    void FUN_0894a8d8(Doc_08903ca8 *);
    void FUN_08a9e0cc(Doc_08903ca8 *);
}

struct Elem_08903ca8 {
    virtual ~Elem_08903ca8();
    char pad_04[0x5c];
};

struct RefHolder_08903ca8 {
    LockedRef *ptr;
    ~RefHolder_08903ca8() { releaseMessage(ptr); }
};

struct Obj_08903ca8 {
    Elem_08903ca8 elems_00[12];
    Doc_08903ca8 *docs_480[12];
    RefHolder_08903ca8 ref_4b0;
    RefHolder_08903ca8 ref_4b4;
    ~Obj_08903ca8();
};

Obj_08903ca8::~Obj_08903ca8()
{
    for (int i = 0; i < 12; ++i) {
        Doc_08903ca8 *doc = docs_480[i];
        if (doc) {
            FUN_0894a8d8(doc);
            FUN_08a9e0cc(doc);
        }
    }
}

