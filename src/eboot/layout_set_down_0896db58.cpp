/* LBPMATCH module=EBOOT.BIN start=0x0896db58 end=0x0896dbfc symbol=FUN_0896db58 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/layout_panel_0896cba8.h"

extern "C" void FUN_0896db58(LayoutPanel_0896cba8 *self, int index, int alignment, int margin)
{
    unsigned flags = self->flags;
    self->axes[index].alignment[1] = alignment;
    self->axes[index].margin.y = margin;
    if (!(flags & Widget_0896b21c::Fixed)) {
        LayoutAxis *axis = &self->axes[index];
        axis->size.y = measure_down(self, axis, alignment, margin);
        FUN_0896d7b8(self);
    }
}
