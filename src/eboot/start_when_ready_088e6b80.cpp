/* LBPMATCH module=EBOOT.BIN start=0x088e6b80 end=0x088e6c10 symbol=FUN_088e6b80 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the flag is set or cleared through setEditorFlags or clearEditorFlags, whose store stays before the load of the global pointer. */
#include "lbp/current_selection.h"
struct Object_08befcac;
extern "C" Object_08befcac *DAT_08befcac;
extern "C" void FUN_08962884(void *);
extern "C" int FUN_08961c28(void *);
extern "C" void FUN_0895cba8(Object_08befcac *, bool);
inline bool isSettled(const Screen_088ebf44 *self) { return self->unk_d0_1 || self->unk_d0_2 || self->unk_d0_3; }
extern "C" void FUN_088e6b80(Screen_088ebf44 *self)
{
    if (self->unk_d0_1)
        return;
    FUN_08962884(self->unk_34);
    if (!isSettled(self) && FUN_08961c28(self->unk_34)) {
        setEditorFlags(self, 4);
        FUN_0895cba8(DAT_08befcac, false);
    }
}
