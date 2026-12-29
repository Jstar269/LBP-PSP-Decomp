/* LBPMATCH module=EBOOT.BIN start=0x08a6908c end=0x08a69114 symbol=FUN_08a6908c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd4b_dat08bf03b8.h"

extern "C" {
    extern void *DAT_08bf70b8;
    void *FUN_089ecaa8();
    void *FUN_089eaae0(void *app, void *owner);
    void FUN_08a6514c(void *target, void *text);
    void FUN_08a9e0c4(void *);
    bool FUN_0896eebc(Dat08bf03b8 *self, int channel, int id);
    void FUN_0896ee90(Dat08bf03b8 *self, int channel, int id);
}

extern "C" void FUN_08a6908c(void *self)
{
    void *text = FUN_089eaae0(FUN_089ecaa8(), self);
    if (text) {
        FUN_08a6514c(DAT_08bf70b8, text);
        FUN_08a9e0c4(text);
    }
    if (FUN_0896eebc(DAT_08bf03b8, 2, 3)) {
        FUN_0896ee90(DAT_08bf03b8, 2, 3);
        DAT_08bf03b8->unk_8c = false;
    }
}
