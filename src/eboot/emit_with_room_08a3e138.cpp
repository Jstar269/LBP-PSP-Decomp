/* LBPMATCH module=EBOOT.BIN start=0x08a3e138 end=0x08a3e1ec symbol=FUN_08a3e138 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"
#include "lbp/two_vptr_bases.h"

struct Obj_08a3e138 : PA_08a6ae78 {
    int unk_24c;
    int unk_250;
    unsigned char unk_254;
};

extern "C" void FUN_08a6aad8(void *object, int, int);
extern "C" void FUN_08a6affc(Obj_08a3e138 *self);

extern "C" void FUN_08a3e138(Obj_08a3e138 *self)
{
    CmdList *list = DAT_08bdc188;
    if (static_cast<int>(list->size) - cmdListUsed(list) > 0x6000) {
        void *object = self->v25();
        if (self->unk_254 == 1)
            FUN_08a6aad8(object, self->unk_250, 1);
        else
            FUN_08a6aad8(object, self->unk_250, 0);
        FUN_08a6affc(self);
    }
}
