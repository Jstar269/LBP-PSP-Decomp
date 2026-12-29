/* LBPMATCH module=EBOOT.BIN start=0x08a39388 end=0x08a393ac symbol=FUN_08a39388 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_switch_08a39464.h"

/* Slot 69. */
extern "C" void FUN_08a39388(SwitchLink *self, int *first, int *second)
{
    if (!self->active)
        *first = 1;
    else
        *first = 0;
    *second = 0;
}
