/* LBPMATCH module=EBOOT.BIN start=0x0880af48 end=0x0880b028 symbol=FUN_0880af48 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/game_list_08a45408.h"
#include "lbp/rd3c_rbtree.h"

struct Part_0880af48;

struct Joint_0880af48 {
    char pad_00[12];
    Part_0880af48 *part;
    char pad_10[8];
    RbTree map_18;
    List_088adcb8<int> list;
    char pad_38[32];
    RbTree map_58;
    char pad_70[300];
    int unk_19c;
    int unk_1a0;
    char pad_1a4[12];
    int unk_1b0;
    char pad_1b4[48];
    int unk_1e4;
    char pad_1e8[56];
    M4 matrix;
    char pad_260[4];
    int unk_264;
    int kind;
    bool unk_26c;
    bool unk_26d;
};

extern "C" {
void FUN_08814734(Part_0880af48 *, bool, bool);
void FUN_0880610c(RbTree *);
void FUN_08805edc(RbTree *);
void FUN_0880ae20(Joint_0880af48 *);

void FUN_0880af48(Joint_0880af48 *o, int kind)
{
    FUN_08814734(o->part, true, true);
    o->unk_1a0 = 5;
    o->unk_19c = 4;
    o->unk_1b0 = 2;
    clearList(o->list);
    FUN_0880610c(&o->map_18);
    FUN_08805edc(&o->map_58);
    o->unk_264 = 2;
    o->kind = kind;
    o->unk_26d = true;
    o->unk_26c = false;
    FUN_0880ae20(o);
    o->matrix = VFPU(vmidt_q)();
    o->unk_1e4 = 3;
}
}
