/* LBPMATCH module=EBOOT.BIN start=0x08a6ecec end=0x08a6ed70 symbol=FUN_08a6ecec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

extern "C" void FUN_08a6ec44(GroupObject *self, int id);

extern "C" void FUN_08a6ecec(GroupObject *self)
{
    for (unsigned i = 0; i < self->count; ++i)
        FUN_08a6ec44(self, self->ids[i]);
    delete[] self->ids;
    self->ids = 0;
    self->count = 0;
}
