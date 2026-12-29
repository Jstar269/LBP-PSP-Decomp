/* LBPMATCH module=EBOOT.BIN start=0x08a86910 end=0x08a86a38 symbol=FUN_08a86910 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_draw_08a31c54.h"

struct Object_08a86910 : SceneObject {
    char unk_98[584];
    float unk_2e0;
    char unk_2e4[16];
    int unk_2f4;
    float unk_2f8;
    unsigned char unk_2fc;
};
extern "C" void FUN_08a6ab00(int, int, float);
extern "C" void FUN_08a3601c(Object_08a86910 *self);

extern "C" void FUN_08a86910(Object_08a86910 *self)
{
    if (cmdListSpace(DAT_08bdc188) <= 0x6000)
        return;
    if (isShown(self))
        FUN_08a6ab00(self->v25(), self->unk_2f4, self->unk_2f8);
    FUN_08a3601c(self);
    if (self->unk_2fc == 1)
        FUN_08980340(self->v21(), self->unk_2e0);
}
