/* LBPMATCH module=EBOOT.BIN start=0x089df154 end=0x089df1dc symbol=FUN_089df154 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/focus_group_089de724.h"
#include "lbp/canvas_state_089df154.h"

extern "C" void FUN_089df154(FocusGroup_089de724 *self, Canvas_089df154 *canvas)
{
    if (self->parts[0]) {
        FUN_0896c1b0(canvas, self->rect.x, self->rect.y);
        for (int i = 0; i != 4; ++i)
            FUN_0896aeec(self->parts[i], canvas);
        canvas->positions.pop();
    }
}
