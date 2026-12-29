/* LBPMATCH module=EBOOT.BIN start=0x089d3a5c end=0x089d3a8c symbol=FUN_089d3a5c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the union PackedPoint (keeps the point in one register); names and types await human review. */
#include "lbp/layout_panel_0896cba8.h"

struct ScrolledPanel_089d3a5c : Widget_0896b21c {
    char unk_18[206];
    short scrolled;
};

extern "C" void FUN_089d3a5c(ScrolledPanel_089d3a5c *self, PackedPoint *at)
{
    PackedPoint point;
    point.word = at->word;
    point.x += self->rect.x;
    point.y += self->rect.y - self->scrolled;
    at->word = point.word;
}
