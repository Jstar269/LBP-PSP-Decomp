/* LBPMATCH module=EBOOT.BIN start=0x089df400 end=0x089df548 symbol=FUN_089df400 lang=c++ */
/* Clone of src/eboot/FUN_089df2b8.cpp (lbpclone.py tag h29n13): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp9a, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/grid_child_cleanup.h"

extern "C" void FUN_089df400(ChildGrid *self)
{
  self->cleanup();
}
