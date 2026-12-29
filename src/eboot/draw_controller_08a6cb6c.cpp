/* LBPMATCH module=EBOOT.BIN start=0x08a6cb6c end=0x08a6cc04 symbol=FUN_08a6cb6c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/controller_node_08a6cb38.h"
#include "lbp/scene_draw_08a31c54.h"

extern "C" void FUN_08a6cb6c(ControllerNode_08a6cb38 *self)
{
    if (cmdListSpace(DAT_08bdc188) <= 0x6000)
        return;
    FUN_08a6affc(self);
    if (self->option == 1)
        FUN_08980340(self->v21(), self->unk_250);
}
