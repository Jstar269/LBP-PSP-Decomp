/* LBPMATCH module=EBOOT.BIN start=0x08a711c0 end=0x08a711f4 symbol=FUN_08a711c0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"

extern "C" void *FUN_08a711c0(Thing *self, unsigned short *count)
{
    void *data;
    if (self->replaced_data == 0) {
        *count = self->shape->count;
        data = self->shape->data;
    } else {
        *count = self->replaced_count;
        data = self->replaced_data;
    }
    return data;
}
