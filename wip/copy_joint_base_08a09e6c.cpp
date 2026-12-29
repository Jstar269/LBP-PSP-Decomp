/* LBPMATCH module=EBOOT.BIN start=0x08a09e6c end=0x08a09f98 symbol=FUN_08a09e6c lang=c++ cc=gcc404u-O2 symbol=_ZN18JointBase_08a09e6cC1ERKS_ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Bodies_08a09e6c {
    Bodies_08a09e6c(const Bodies_08a09e6c &from);

    int unk_00;
    int a, b, unk_0c;
};

struct Keys_08a09e6c {
    int unk_00, unk_04, unk_08, unk_0c;
};

struct JointBase_08a09e6c : Bodies_08a09e6c {
    V4 vectors[4];
    Keys_08a09e6c keys;
    float unk_60;
    unsigned flag0 : 1;
    unsigned flag1 : 1;
    unsigned flag2 : 1;
    unsigned flag3 : 1;
    unsigned flag4 : 1;
    unsigned flag5 : 1;
    unsigned flag6 : 1;
    unsigned flag7 : 1;
    unsigned flag8 : 1;
    unsigned flag9 : 1;
    unsigned flag10 : 1;
    unsigned flag11 : 1;

    JointBase_08a09e6c(const JointBase_08a09e6c &from);
};

extern "C" void FUN_08a08e64(Bodies_08a09e6c *, const Bodies_08a09e6c *);
inline Bodies_08a09e6c::Bodies_08a09e6c(const Bodies_08a09e6c &from) { FUN_08a08e64(this, &from); }

JointBase_08a09e6c::JointBase_08a09e6c(const JointBase_08a09e6c &from) : Bodies_08a09e6c(from)
{
    vectors[0] = from.vectors[0];
    vectors[1] = from.vectors[1];
    vectors[2] = from.vectors[2];
    vectors[3] = from.vectors[3];
    keys = from.keys;
    unk_60 = from.unk_60;
    flag0 = from.flag0;
    flag1 = from.flag1;
    flag2 = 0;
    flag3 = from.flag3;
    flag4 = from.flag4;
    flag5 = from.flag5;
    flag6 = from.flag6;
    flag7 = from.flag7;
    flag8 = from.flag8;
    flag9 = from.flag9;
    flag10 = from.flag10;
    flag11 = from.flag11;
}
// differs: s0 and s1 are swapped, and every vector goes through C000 in retail where this uses C000, C010, C020.
// ruled out: constructor body and initialiser list, vector members and an array, a wrapper with operator=, the four integers as a struct, -Os.
// near miss from lane ad1229-v15 (unreviewed)
