/* LBPMATCH module=EBOOT.BIN start=0x08a834fc end=0x08a836b4 symbol=FUN_08a834fc lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/global_08a50fbc.h"
#include "lbp/screen_release_08a834fc.h"

struct Owner_08a834fc {
    char unk_00[164];
    int unk_a4;
    char unk_a8[644];
    int unk_32c;
    bool unk_330;
};
struct Channels_08a834fc {
    char unk_00[40];
    void *unk_28;
};
extern "C" {
    void *FUN_08a52a88(Global_08a50fbc *world, int kind, const int *id);
    Channels_08a834fc *FUN_089f683c();
    void FUN_08980004(void *channel, void *found);
}

extern "C" void FUN_08a834fc(Owner_08a834fc *self, float value)
{
    void *found = FUN_08a52a88(FUN_08a50fbc(), 31, &self->unk_32c);
    if (found)
        FUN_08980004(FUN_089f683c()->unk_28, found);
    Ref_08804f3c current = FUN_089ecaa8()->getScreens()->screen();
    ScreenRef_08a636d0 screen(current);
    FUN_088b6fb8(screen.object, true);
    if (FUN_088415f8(DAT_08bedb54))
        handOn(DAT_08bedb54);
    self->unk_330 = true;
    screen->unk_c8 = value;
    self->unk_a4 = 0;
}
