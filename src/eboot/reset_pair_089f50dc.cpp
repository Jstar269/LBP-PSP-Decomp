/* LBPMATCH module=EBOOT.BIN start=0x089f50dc end=0x089f5214 symbol=FUN_089f50dc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/reset_pair_089f38e0.cpp; exact match verified; names and types await human review. */
#include "lbp/pair_message.h"
extern "C" void FUN_089757c0(int);
extern "C" void FUN_08a2d0d0(int);

struct Panel_089f50dc {
    char pad[36];
    int state;
    OwnedRef first, second;
};

extern "C" void FUN_089f50dc(Panel_089f50dc *self, int mode, int arg)
{
    self->first.reset();
    self->second.reset();
    self->state = 0;
    if (mode == 1)
        FUN_089757c0(9);
    FUN_08a2d0d0(4);
    PairMessage msg(arg);
    FUN_0899e3ac(self, mode, &msg);
}
