/* LBPMATCH module=EBOOT.BIN start=0x08a010f8 end=0x08a01140 symbol=FUN_08a010f8 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Source_08a010f8 {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5();
    virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual V4 position(int index);
};

extern "C" int FUN_08a010f8(Source_08a010f8 *source, V4 *position, int *index)
{
    *position = source->position(0);
    *index = 0;
    return 1;
}
