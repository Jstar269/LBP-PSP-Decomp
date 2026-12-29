/* LBPMATCH module=EBOOT.BIN start=0x0896e114 end=0x0896e1e8 symbol=FUN_0896e114 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/column_layout_0896c688.h"

/* Names the track that takes the space left over along the second axis, or none. */
extern "C" void FUN_0896e114(LayoutColumn *self, int index, int on, int size)
{
    stretchTrack(self, index, 1, on, size);
}
