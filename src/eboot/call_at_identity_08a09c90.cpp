/* LBPMATCH module=EBOOT.BIN start=0x08a09c90 end=0x08a09ccc symbol=FUN_08a09c90 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Joint_08a09c90 {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5();
    virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10();
    virtual void f11(const M4 *matrix, int);
};

extern "C" void FUN_08a09c90(Joint_08a09c90 *joint)
{
    M4 identity = VFPU(vmidt_q)();
    joint->f11(&identity, 0);
}
// Slot 15 of the joint classes (virtual table 0x08bc3018 and others); 0x08a0a2f8, slot 13, does the same with slot 10.
