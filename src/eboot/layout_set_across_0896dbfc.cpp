/* LBPMATCH module=EBOOT.BIN start=0x0896dbfc end=0x0896dca0 symbol=FUN_0896dbfc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/layout_panel_0896cba8.h"

extern "C" void FUN_0896dbfc(LayoutPanel_0896cba8 *self, int index, int alignment, int margin)
{
    unsigned flags = self->flags;
    self->axes[index].alignment[0] = alignment;
    self->axes[index].margin.x = margin;
    if (!(flags & Widget_0896b21c::Fixed)) {
        LayoutAxis *axis = &self->axes[index];
        axis->size.x = measure_across(self, axis, alignment, margin);
        FUN_0896d7b8(self);
    }
}
