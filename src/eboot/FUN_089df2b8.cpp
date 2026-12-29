/* LBPMATCH module=EBOOT.BIN start=0x089df2b8 end=0x089df400 symbol=FUN_089df2b8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp9a, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/grid_child_cleanup.h"

extern "C" void FUN_089df2b8(ChildGrid *self)
{
  self->cleanup();
}
