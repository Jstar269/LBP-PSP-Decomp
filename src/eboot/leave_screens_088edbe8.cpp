/* LBPMATCH module=EBOOT.BIN start=0x088edbe8 end=0x088edc64 symbol=FUN_088edbe8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
extern "C" void *FUN_088a1444();
extern "C" void FUN_088a4e20(void *);
extern "C" void FUN_088edab8(Screen_088ebf44 *self);
extern "C" int FUN_0896f7d0(Dat08bf03b8 *self);
extern "C" void FUN_0896ee90(Dat08bf03b8 *self, int index, int id);
extern "C" void FUN_088edbe8(Screen_088ebf44 *self)
{
    FUN_088a4e20(FUN_088a1444());
    FUN_088edab8(self);
    while (FUN_0896f7d0(DAT_08bf03b8) != 70) {
        Dat08bf03b8 *screen = DAT_08bf03b8;
        FUN_0896ee90(screen, 1, FUN_0896f7d0(screen));
    }
    self->unk_288 = 2;
}
