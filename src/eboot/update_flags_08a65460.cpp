/* LBPMATCH module=EBOOT.BIN start=0x08a65460 end=0x08a654e4 symbol=FUN_08a65460 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/switch_08a65460.h"

struct Other_08a65460 : PA_08a6ae78 {
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual bool is_on();
};

extern "C" Other_08a65460 *FUN_08a34748(Switch_08a65460 *self);

extern "C" void FUN_08a65460(Switch_08a65460 *self)
{
    Other_08a65460 *other = FUN_08a34748(self);
    if (other) {
        self->set_flag_2(other->is_on());
        self->flags |= 4;
    } else {
        self->flags &= ~4;
    }
}
