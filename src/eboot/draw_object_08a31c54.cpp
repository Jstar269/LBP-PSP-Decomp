/* LBPMATCH module=EBOOT.BIN start=0x08a31c54 end=0x08a31d7c symbol=FUN_08a31c54 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_draw_08a31c54.h"

struct Object_08a31c54 : SceneObject {
    char unk_98[456];
    int unk_260;
    char unk_264[4];
    float unk_268;
    char unk_26c[92];
    unsigned char unk_2c8;
};
extern "C" void FUN_08a6aaec(int, int, int);
extern "C" void FUN_08a6affc(Object_08a31c54 *self);

extern "C" void FUN_08a31c54(Object_08a31c54 *self)
{
    if (cmdListSpace(DAT_08bdc188) <= 0x6000)
        return;
    if (isShown(self))
        FUN_08a6aaec(self->v25(), 0, self->unk_260);
    FUN_08a6affc(self);
    if (self->unk_2c8 == 1)
        FUN_08980340(self->v21(), self->unk_268);
}
