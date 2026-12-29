/* LBPMATCH module=EBOOT.BIN start=0x08a21608 end=0x08a21668 symbol=FUN_08a21608 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/joint_body_08a0a688.h"

void *operator new(__SIZE_TYPE__);

struct State_08a21608 {
    int unk_00;
    char unk_04;
    int unk_08;
    int unk_0c;
    int unk_10;
    int unk_14;
    char unk_18;
    RowMatrix unk_20;
    int unk_60;
    int unk_64;

    State_08a21608()
    {
        M4 *m = &unk_20.m;
        *m = VFPU(vmidt_q)();
        unk_00 = 0;
        unk_04 = 0;
        unk_08 = 0;
        unk_0c = 0;
        unk_10 = 0;
        unk_14 = 0;
        unk_18 = 0;
        unk_60 = 0;
        unk_64 = 0;
    }
};

extern "C" {
extern State_08a21608 *DAT_08bf5e44;

void FUN_08a21608(void)
{
    DAT_08bf5e44 = new State_08a21608;
}
}

// near miss, NOT counted as EXACT:
// - 7 of 24 words: retail keeps the address of the matrix in a0 (v0 + 32) and stores the identity through it between the other stores.
// - Ruled out: the identity first or last in the constructor, assigned directly, through a pointer or as a union; char and bool flags; -Os and -O2.
// near miss from lane ad1229-v03 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 7 words differed in the lane
