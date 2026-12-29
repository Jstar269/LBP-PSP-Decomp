/* LBPMATCH module=EBOOT.BIN start=0x08a67d7c end=0x08a67e0c symbol=FUN_08a67d7c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/switch_08a65460.h"

extern "C" void FUN_08a67c04(Switch_08a65460 *self);
extern "C" void FUN_08a5ccf0(Obj_08a3a9e8 *object, int *);

extern "C" void FUN_08a67d7c(Switch_08a65460 *self)
{
    FUN_08a67c04(self);
    if (self->flags & 1) {
        Obj_08a3a9e8 *object = DAT_08bf6c5c;
        self->entered = true;
        if (object->unk_98 == 2)
            FUN_08a5ccf0(object, &self->unk_320->unk_1e0);
        FUN_08a50fbc();
        if (DAT_08bf7304)
            FUN_08a7e614(DAT_08bf7304, false, false);
    }
}
