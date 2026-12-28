/* LBPMATCH module=EBOOT.BIN start=0x0888091c end=0x08880b0c symbol=_ZN12Obj_0888091cD1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ub, Gemini 4 Neon, revised by Codex), after src/eboot/release_four_0886dd80.c; exact match verified; names and types await human review. */
#include "lbp/locked_delete_ref.h"
#include "lbp/rd1c_rbtree.h"

extern "C" {
    void FUN_08a9e0c4(void *);
    void FUN_0888018c(RbTree *, RbNode *);
}

struct DeleteRefHolder_0888091c {
    LockedDeleteRef *ptr;
    ~DeleteRefHolder_0888091c() { releaseLockedRef(ptr); }
};

struct MessageRefHolder_0888091c {
    LockedRef *ptr;
    ~MessageRefHolder_0888091c() { releaseMessage(ptr); }
};

struct TreeHolder_0888091c : RbTree {
    ~TreeHolder_0888091c() { FUN_0888018c(this, header.parent); }
};

struct Slot48_0888091c {
    char pad_00[0x20];
    DeleteRefHolder_0888091c ref_20;
    char pad_24[0x0c];
};

struct Slot52_0888091c {
    char pad_00[0x20];
    DeleteRefHolder_0888091c ref_20;
    char pad_24[0x10];
};

struct Obj_0888091c {
    char pad_00[0x14];
    MessageRefHolder_0888091c ref_14;
    char pad_18[0x08];
    MessageRefHolder_0888091c ref_20;
    char pad_24[0x0c];
    void *buf_30;
    int unk_34;
    int unk_38;
    void *buf_3c;
    char pad_40[0x18];
    TreeHolder_0888091c tree_58;
    Slot48_0888091c arr_70[23];
    char pad_4c0[0xb8];
    Slot52_0888091c arr_578[23];

    ~Obj_0888091c();
};

Obj_0888091c::~Obj_0888091c()
{
    if (buf_30)
        FUN_08a9e0c4(buf_30);
    if (buf_3c)
        FUN_08a9e0c4(buf_3c);
}
