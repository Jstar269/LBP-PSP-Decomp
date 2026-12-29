/* LBPMATCH module=EBOOT.BIN start=0x08828984 end=0x08828a90 symbol=_ZN12Obj_08828984D1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6), after src/eboot/FUN_088e7e94.c; exact match verified; names and types await human review. */
#include "lbp/owning_list.h"

extern "C" void FUN_088286cc(void *self);
extern "C" void FUN_088231bc(void *sub);
extern "C" void FUN_0882ebb8(void *sub);

struct Item_08828984 {
    int unk_00[6];
};

struct Sub37c_08828984 {
    char unk_00[4];
    ~Sub37c_08828984() { FUN_088231bc(this); }
};

struct Sub120_08828984 {
    char unk_00[380];
    ~Sub120_08828984() { FUN_0882ebb8(this); }
};

struct Obj_08828984 {
    OwningList<int, GameHeapNodes> unk_00;
    char unk_08[4];
    OwningList<int, GameHeapNodes> unk_0c;
    char unk_14[112];
    ObjRef unk_84;
    char unk_88[72];
    ObjRef unk_d0[15];
    char unk_10c[20];
    Sub120_08828984 unk_120;
    OwningList<Item_08828984, GameHeapNodes> unk_29c;
    char unk_2a4[216];
    Sub37c_08828984 unk_37c;
    ~Obj_08828984();
};

Obj_08828984::~Obj_08828984()
{
    FUN_088286cc(this);
}
