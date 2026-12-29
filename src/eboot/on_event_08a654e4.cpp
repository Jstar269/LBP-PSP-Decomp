/* LBPMATCH module=EBOOT.BIN start=0x08a654e4 end=0x08a65560 symbol=FUN_08a654e4 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/switch_08a65460.h"

extern "C" void FUN_08a654e4(Switch_08a65460 *self, int event, float value)
{
    switch (event) {
    case 0:
    case 3:
    case 4:
    case 6:
        self->is_on = true;
        break;
    case 1:
    case 2:
        self->is_on = false;
        break;
    case 5:
        if (value > 0.2f)
            self->is_on = false;
        else
            self->is_on = true;
        break;
    }
    self->set_flag_2(self->is_on);
}
