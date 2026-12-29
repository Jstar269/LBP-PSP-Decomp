/* LBPMATCH module=EBOOT.BIN start=0x08a3a79c end=0x08a3a7e4 symbol=_ZN20CurrentPart_08a3a79cD0Ev lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_ids.h"

/* The part that the pointer at 0x08bf6c5c names while it lives. */
struct CurrentPart_08a3a79c : PA_08a35074 {
    virtual void v61();
    ~CurrentPart_08a3a79c();
};
extern CurrentPart_08a3a79c *DAT_08bf6c5c;

CurrentPart_08a3a79c::~CurrentPart_08a3a79c()
{
    if (DAT_08bf6c5c == this)
        DAT_08bf6c5c = 0;
}
