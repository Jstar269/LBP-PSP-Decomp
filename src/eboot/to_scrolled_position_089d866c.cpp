/* LBPMATCH module=EBOOT.BIN start=0x089d866c end=0x089d86bc symbol=FUN_089d866c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the union PackedPoint (keeps the point in one register); names and types await human review. */
#include "lbp/grid_list_types.h"
#include "lbp/layout_panel_0896cba8.h"

static inline int verticalOf(const TbScroll *scroll, int horizontal) { return horizontal ? scroll->position : 0; }
static inline int horizontalOf(const TbScroll *scroll, int horizontal) { return horizontal ? 0 : scroll->position; }

extern "C" void FUN_089d866c(TbGrid *self, PackedPoint *point)
{
    PackedPoint at = *point;
    int x = horizontalOf(&self->scroll, self->horizontal), y = verticalOf(&self->scroll, self->horizontal);
    at.x += self->bounds.x - x;
    at.y += self->bounds.y - y;
    *point = at;
}
