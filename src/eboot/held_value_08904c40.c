/* LBPMATCH module=EBOOT.BIN start=0x08904c40 end=0x08904c6c symbol=FUN_08904c40 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/held_value_08904c40.h"

struct HeldValue FUN_08904c40(struct Holder_08904c40 *self)
{
    struct HeldValue result;
    result.flag = 0;
    result.value = 0;
    if (self->first) {
        result.value = self->first->value;
        result.flag = self->first->flag;
    }
    return result;
}
