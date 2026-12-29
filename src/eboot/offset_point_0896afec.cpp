/* LBPMATCH module=EBOOT.BIN start=0x0896afec end=0x0896b014 symbol=FUN_0896afec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the union PackedPoint (keeps the point in one register); names and types await human review. */
#include "lbp/layout_panel_0896cba8.h"

extern "C" void FUN_0896afec(Widget_0896b21c *self, PackedPoint *at)
{
    PackedPoint point;
    point.word = at->word;
    point.x += self->rect.x;
    point.y += self->rect.y;
    at->word = point.word;
}
