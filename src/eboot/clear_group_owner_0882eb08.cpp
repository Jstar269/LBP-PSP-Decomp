/* LBPMATCH module=EBOOT.BIN start=0x0882eb08 end=0x0882ebb8 symbol=FUN_0882eb08 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/group_map_0882ea60.h"

extern "C" void FUN_0882d0c4(GroupMap_0882ea60 *self);

extern "C" void FUN_0882eb08(GroupMap_0882ea60 *self)
{
    self->delete_groups();
    FUN_0882e9e8(self);
    FUN_0882d0c4(self);
}
