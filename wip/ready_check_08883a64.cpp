/* LBPMATCH module=EBOOT.BIN start=0x08883a64 end=0x08883b08 symbol=FUN_08883a64 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
#include "lbp/sub_state_0885d38c.h"

struct Service_08883a64 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual bool ready();
    char unk_04[8];
    SubState_0885d38c sub;
};
extern Service_08883a64 *DAT_08bedfb4;
extern "C" void FUN_088829e8() __attribute__((weak));
extern "C" int FUN_08849ff0(Service_08883a64 *);

static inline bool idle(const SubState_0885d38c *sub)
{
    return sub->state >= 4 || sub->state == 0;
}

extern "C" bool FUN_08883a64()
{
    if (DAT_08bedfb4 && FUN_088829e8 && FUN_08849ff0(DAT_08bedfb4))
        return DAT_08bedfb4->ready();
    return !DAT_08bedfb4 || idle(&DAT_08bedfb4->sub);
}
// block layout of the two tail paths differs; tried ternary, result variable, inline idle() forms.
// near miss from lane ad1227-s02 (unreviewed)
