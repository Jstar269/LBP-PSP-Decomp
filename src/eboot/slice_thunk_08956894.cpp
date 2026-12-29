/* LBPMATCH module=EBOOT.BIN start=0x08956894 end=0x089568d0 symbol=_ZThn4_N12Obj_089568a03useE7IntPair lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3b_statuspair.h"

struct First_089568a0 {
    virtual void a0() {}
};
struct Second_089568a0 {
    virtual void b0() {}
    virtual int use(IntPair slice) = 0;
};
extern "C" int FUN_0894fd30(Second_089568a0 *self, IntPair *slice);
struct Obj_089568a0 : First_089568a0, Second_089568a0 {
    virtual void c0();
    virtual int use(IntPair slice)
    {
        return FUN_0894fd30(this, &slice);
    }
};

/* The key function: defining it emits the vtable here, and with it the inline method behind its thunk. */
void Obj_089568a0::c0()
{
}
