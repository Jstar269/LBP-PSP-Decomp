/* LBPMATCH module=EBOOT.BIN start=0x088e8554 end=0x088e85e4 symbol=FUN_088e8554 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
extern "C" bool FUN_088db95c(SelectionManager *);
extern "C" void FUN_088f7950(Page_088f7950 *page, int move, unsigned short slot);
extern "C" void FUN_088e8554(Screen_088ebf44 *self)
{
    if (FUN_088db95c(DAT_08beed14))
        while (self->pages.top()->kind != 6)
            FUN_088f7950(self->pages.top(), 1, 0xffff);
    if (self->unk_a0)
        self->unk_a0 = 0;
}
