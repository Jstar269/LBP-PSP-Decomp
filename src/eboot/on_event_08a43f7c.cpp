/* LBPMATCH module=EBOOT.BIN start=0x08a43f7c end=0x08a43fe0 symbol=FUN_08a43f7c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/helper_owner_08a4a018.h"

extern "C" void FUN_08a43d74(Obj_08a42ac0 *helper, bool);

extern "C" void FUN_08a43f7c(Obj_08a4a018 *self, int event)
{
    switch (event) {
    case 1:
        self->unk_2fa = false;
        break;
    case 4:
        if (!self->unk_2f8)
            FUN_08a43d74(self->helper, false);
        break;
    case 0:
    case 6:
        self->unk_2fa = true;
        break;
    }
}
