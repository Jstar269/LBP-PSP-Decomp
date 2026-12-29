/* LBPMATCH module=EBOOT.BIN start=0x08a64418 end=0x08a64670 symbol=FUN_08a64418 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_release_08a834fc.h"

struct Owner_08a64418 {
    char unk_00[151];
    bool unk_97;
};

/* Does its work once, and only while the current screen is of kind 1. */
extern "C" void FUN_08a64418(Owner_08a64418 *self, int on)
{
    Ref_08804f3c current = FUN_089ecaa8()->getScreens()->screen();
    bool kind_one = current.screen() && current->kind == 1;
    if (kind_one) {
        if (on && !self->unk_97) {
            Ref_08804f3c again = FUN_089ecaa8()->getScreens()->screen();
            ScreenRef_08a636d0 screen(again);
            FUN_088b6fb8(screen.object, true);
            if (FUN_088415f8(DAT_08bedb54))
                handOn(DAT_08bedb54);
            screen->unk_2e1 = true;
            self->unk_97 = true;
        }
    }
}
