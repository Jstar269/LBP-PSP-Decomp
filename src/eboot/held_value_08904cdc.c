/* LBPMATCH module=EBOOT.BIN start=0x08904cdc end=0x08904d08 symbol=FUN_08904cdc lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/held_value_08904c40.h"

struct HeldValue FUN_08904cdc(struct Holder_08904c40 *self)
{
    struct HeldValue result;
    result.flag = 0;
    result.value = 0;
    if (self->second) {
        result.value = self->second->value;
        result.flag = self->second->flag;
    }
    return result;
}
