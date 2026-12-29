/* LBPMATCH module=EBOOT.BIN start=0x088a83a0 end=0x088a8630 symbol=_ZN12Obj_088a83a0D1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/owning_list.h"

extern "C" {
    void FUN_08a1c378(void *item);
    void FUN_08a1befc(void *item);
    void FUN_088a827c(void *object);
}

struct Item_08a1c378 {
    char unk_00[96] __attribute__((aligned(16)));
    ~Item_08a1c378() { FUN_08a1c378(this); }
};

struct Item_08a1befc {
    char unk_00[36];
    ~Item_08a1befc() { FUN_08a1befc(this); }
};

/* A reference to an object released through 0x088a827c. */
struct Ref_088a827c {
    void *object;
    ~Ref_088a827c()
    {
        if (object)
            FUN_088a827c(object);
    }
};

struct Obj_088a83a0 {
    ~Obj_088a83a0();

    void *unk_00;
    int unk_04;
    OwningList<int, GameHeapNodes> unk_08;
    char unk_10[44];
    Ref_088a827c unk_3c;
    char *unk_40;
    char *unk_44;
    char *unk_48;
    int unk_4c;
    char *unk_50;
    char *unk_54;
    int unk_58;
    char *unk_5c;
    char *unk_60;
    char unk_64[76];
    Item_08a1c378 *unk_b0;
    Item_08a1befc *unk_b4;
    Item_08a1c378 *unk_b8;
    Item_08a1befc *unk_bc;
    Item_08a1c378 *unk_c0;
    Item_08a1befc *unk_c4;
};

Obj_088a83a0::~Obj_088a83a0()
{
    delete[] unk_5c;
    delete[] unk_60;
    delete[] unk_40;
    delete[] unk_50;
    delete[] unk_44;
    delete[] unk_b0;
    delete[] unk_b4;
    delete[] unk_b8;
    delete[] unk_bc;
    delete[] unk_c0;
    delete[] unk_c4;
    delete[] unk_48;
    delete[] unk_54;
    operator delete(unk_00);
}
