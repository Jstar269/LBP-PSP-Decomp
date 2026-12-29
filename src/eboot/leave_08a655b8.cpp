/* LBPMATCH module=EBOOT.BIN start=0x08a655b8 end=0x08a65658 symbol=FUN_08a655b8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/switch_08a65460.h"

extern "C" void FUN_08a5d294(Obj_08a3a9e8 *object, int);

extern "C" void FUN_08a655b8(Switch_08a65460 *self)
{
    if (self->unk_24f)
        self->unk_268 = true;
    if ((self->flags & 1) && self->entered) {
        Obj_08a3a9e8 *object = DAT_08bf6c5c;
        if (object->unk_98 == 2)
            FUN_08a5d294(object, 0);
        FUN_08a50fbc();
        if (DAT_08bf7304)
            FUN_08a7e614(DAT_08bf7304, true, false);
        self->entered = false;
    }
}
