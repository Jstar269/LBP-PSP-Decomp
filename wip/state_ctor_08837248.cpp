/* LBPMATCH module=EBOOT.BIN start=0x08837248 end=0x08837360 symbol=FUN_08837248 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/rd1c_rbtree.h"

struct Link_08837248 {
    Link_08837248 *next, *prev;
};

struct Matrix_08837248 {
    M4 m;
    void set(M4 v) { __asm__("" : "=m"(m)); m = v; }
};

struct State_08837248 {
    int unk_00;
    bool unk_04;
    short unk_06;
    int unk_08;
    RbTree tree;
    int unk_24, unk_28;
    bool unk_2c;
    short unk_2e;
    V4 unk_30;
    int unk_40, unk_44;
    bool unk_48;
    int unk_4c, unk_50;
    bool unk_54, unk_55;
    Matrix_08837248 unk_60;
    bool unk_a0, unk_a1;
    V4 unk_b0;
    bool unk_c0, unk_c1;
    int unk_c4, unk_c8, unk_cc, unk_d0;
    V4 unk_e0, unk_f0;
    bool unk_100;
    int unk_104;
    bool unk_108;
    int unk_10c, unk_110;
    short unk_114;
    bool unk_116;
    int unk_118, unk_11c;
    Link_08837248 list;
};

extern "C" {
void *memset(void *, int, unsigned);

static inline void init(RbTree *t)
{
    memset(&t->header, 0, sizeof(t->header));
    t->header.right = &t->header;
    t->header.left = &t->header;
    t->header.color = 0;
    t->count = 0;
    t->header.parent = 0;
}

void FUN_08837248(State_08837248 *o)
{
    o->unk_00 = 0;
    o->unk_04 = 0;
    o->unk_06 = 0;
    o->unk_08 = 0;
    init(&o->tree);
    V4 zero = VFPU(vzero_q)();
    o->unk_30 = zero;
    o->unk_54 = 0;
    o->unk_55 = 0;
    o->unk_60.set(VFPU(vmidt_q)());
    o->unk_2e = -1;
    o->unk_24 = 0;
    o->unk_28 = 0;
    o->unk_f0 = zero;
    o->unk_2c = 0;
    o->unk_40 = 0;
    o->unk_44 = 0;
    o->unk_48 = 0;
    o->unk_a0 = 0;
    o->unk_a1 = 0;
    o->unk_b0 = zero;
    o->unk_c0 = 0;
    o->unk_c1 = 0;
    o->unk_c4 = 0;
    o->unk_c8 = 0;
    o->unk_cc = 0;
    o->unk_d0 = 0;
    o->unk_100 = 0;
    o->unk_104 = 0;
    o->unk_108 = 0;
    o->unk_e0 = zero;
    o->unk_10c = 0;
    o->list.prev = &o->list;
    o->unk_50 = 0;
    o->unk_110 = 0;
    o->unk_114 = 0;
    o->unk_116 = 0;
    o->unk_118 = 0;
    o->unk_11c = 0;
    o->list.next = &o->list;
    o->unk_4c = 0;
}
}
// Order of a few stores. Matrix.set has an EMPTY assembly statement, which the lane rules do not allow: without it the compiler folds the address of the matrix and the function is one word short.
// Tried: slot.py order over the tree members and over the last 14 stores, bool and unsigned char members.
// near miss from lane ad1229-v13 (unreviewed)
