/* LBPMATCH module=EBOOT.BIN start=0x08a8b824 end=0x08a8b8f8 symbol=FUN_08a8b824 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_draw_08a31c54.h"
extern "C" {
    void FUN_08a34618(SceneObject *);
    void FUN_08a25d40(const void *matrix);
    void FUN_08a26bd8(int, int);
}

extern "C" void FUN_08a8b824(SceneObject *self)
{
    if (cmdListSpace(DAT_08bdc188) > 0x6000) {
        FUN_08a34618(self);
        if (isShown(self)) {
            FUN_08a25d40(&self->matrix);
            FUN_08a26bd8(self->v25(), 0);
        }
    }
}
