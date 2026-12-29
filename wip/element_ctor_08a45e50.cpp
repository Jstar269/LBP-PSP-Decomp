/* LBPMATCH module=EBOOT.BIN start=0x08a45e50 end=0x08a45f14 symbol=FUN_08a45e50 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Element_08a45e50 {
    const void *vt;
    char unk_04[8];
    int kind;
    char unk_10[84];
    unsigned unk_64_low : 10;
    unsigned unk_64_on : 1;
    unsigned unk_64_high : 21;
    V4 unk_70;
    V4 unk_80;
    V4 unk_90;
    V4 unk_a0;
    int unk_b0;
    float unk_b4;
    float unk_b8;
    int unk_bc;
    int unk_c0;
    unsigned unk_c4_state : 3;
    unsigned unk_c4_rest : 29;
};

extern "C" {
extern const char DAT_08bca0a0[];
void FUN_08a0ae2c(Element_08a45e50 *, int, int, bool, const int &, float, V4, V4);

void FUN_08a45e50(Element_08a45e50 *o, int a, int b, bool on, float x, float y)
{
    FUN_08a0ae2c(o, a, b, false, 1, 0.100000001f, VFPU(vzero_q)(), VFPU(vzero_q)());
    o->vt = DAT_08bca0a0;
    o->unk_64_on = on;
    { o->unk_b4 = x; o->unk_b8 = y; }
    o->unk_c4_state = 0;
    o->kind = 20;
    o->unk_70 = VFPU(vzero_q)();
    o->unk_80 = VFPU(vzero_q)();
    o->unk_90 = VFPU(vzero_q)();
    o->unk_b0 = 0;
    o->unk_bc = 0;
    o->unk_c0 = 0;
    o->unk_a0 = VFPU(vzero_q)();
}
}
// near miss: 4 words differ. Two neighbours swapped: the load of the word at 196 against the load at 100, and the store at 100 against the store of the vector at 160.
// Ruled out: all moves and swaps of the 13 stores from three starting points, all orders of the first five.
// near miss from lane ad1229-v09 (unreviewed)
