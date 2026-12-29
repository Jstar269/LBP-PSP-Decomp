/* LBPMATCH module=EBOOT.BIN start=0x08883a64 end=0x08883b08 symbol=FUN_08883a64 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); form worked out from the notes of its near miss; exact match verified; MATCH-PENDING matching idiom: the state is volatile in the shared header (it is read twice), and FUN_088829e8 is declared weak; names and types await human review. */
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

static inline bool active()
{
    return DAT_08bedfb4 && FUN_088829e8 && FUN_08849ff0(DAT_08bedfb4);
}

static inline bool idle(const SubState_0885d38c *sub)
{
    return sub->state >= 4 || sub->state == 0;
}

static inline bool idle_or_absent()
{
    return !DAT_08bedfb4 || idle(&DAT_08bedfb4->sub);
}

extern "C" bool FUN_08883a64()
{
    if (active())
        return DAT_08bedfb4->ready();
    return idle_or_absent();
}
// Both conditions are inline functions that return bool: each result is a value (li v1; andi v0,v1,0xff), and the global is read again for the second one.
// The state is read twice because it is volatile in the shared header.
