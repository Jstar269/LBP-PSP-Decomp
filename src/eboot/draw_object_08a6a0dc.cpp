/* LBPMATCH module=EBOOT.BIN start=0x08a6a0dc end=0x08a6a22c symbol=FUN_08a6a0dc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_draw_08a31c54.h"

struct Settings_08a6a0dc {
    char unk_00[8];
    int unk_08;
};
struct Object_08a6a0dc : SceneObject {
    char unk_98[584];
    float unk_2e0;
    Settings_08a6a0dc *unk_2e4;
    char unk_2e8[12];
    int unk_2f4;
    int unk_2f8;
    char unk_2fc[4];
    float unk_300;
    unsigned char unk_304;
};
extern "C" void FUN_08a6ab9c(int, int, Settings_08a6a0dc *, float);
extern "C" void FUN_08a6aaec(int, int, int *);
extern "C" void FUN_08a3601c(Object_08a6a0dc *self);

extern "C" void FUN_08a6a0dc(Object_08a6a0dc *self)
{
    if (cmdListSpace(DAT_08bdc188) <= 0x6000)
        return;
    if (isShown(self)) {
        int target = self->v25();
        FUN_08a6ab9c(target, self->unk_2f4, self->unk_2e4, self->unk_300);
        FUN_08a6aaec(target, self->unk_2f8, &self->unk_2e4->unk_08);
    }
    FUN_08a3601c(self);
    if (self->unk_304 == 1)
        FUN_08980340(self->v21(), self->unk_2e0);
}
