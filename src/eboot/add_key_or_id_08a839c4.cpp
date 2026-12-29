/* LBPMATCH module=EBOOT.BIN start=0x08a839c4 end=0x08a83bbc symbol=FUN_08a839c4 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/screen_release_08a834fc.h"

struct Key_08a839c4 {
    int unk_00;
    int unk_04;

    Key_08a839c4(const Key_08a839c4 &from)
    {
        unk_00 = from.unk_00;
        unk_04 = from.unk_04;
    }
};
struct Owner_08a839c4 {
    char unk_00[652];
    int unk_28c;
    int unk_290;
};
struct KeySet_08a839c4;
extern "C" {
    KeySet_08a839c4 *FUN_0896f064(Dat08bf03b8 *owner);
    bool FUN_0899721c(KeySet_08a839c4 *keys, Key_08a839c4 key);
    void FUN_08998a8c(KeySet_08a839c4 *keys, Key_08a839c4 key);
    bool FUN_08a7f3b8(int id);
    void FUN_088b6094(KindOneScreen_08a636d0 *screen, int id, bool);
}

extern "C" void FUN_08a839c4(Owner_08a839c4 *self, const Key_08a839c4 *key, int id)
{
    if (self->unk_28c == 0) {
        if (key->unk_04 != 0) {
            if (!FUN_0899721c(FUN_0896f064(DAT_08bf03b8), *key))
                FUN_08998a8c(FUN_0896f064(DAT_08bf03b8), *key);
        }
    } else if (id != -1 && !FUN_08a7f3b8(id)) {
        Ref_08804f3c current = FUN_089ecaa8()->getScreens()->screen();
        ScreenRef_08a636d0 screen(current);
        if (screen && screen->kind == 1)
            FUN_088b6094(screen.object, id, self->unk_290 & 1);
    }
}
