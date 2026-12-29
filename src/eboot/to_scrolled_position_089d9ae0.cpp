/* LBPMATCH module=EBOOT.BIN start=0x089d9ae0 end=0x089d9b10 symbol=FUN_089d9ae0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the union PackedPoint (keeps the point in one register); names and types await human review. */
#include "lbp/item_panel_089d9ae0.h"
#include "lbp/layout_panel_0896cba8.h"

extern "C" void FUN_089d9ae0(ItemPanel *self, PackedPoint *point)
{
    PackedPoint at = *point;
    at.x += self->bounds.x - self->scroll.position;
    at.y += self->bounds.y;
    *point = at;
}
