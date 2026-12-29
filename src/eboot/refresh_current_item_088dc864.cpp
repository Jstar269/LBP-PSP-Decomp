/* LBPMATCH module=EBOOT.BIN start=0x088dc864 end=0x088dc8e8 symbol=FUN_088dc864 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_pages_088db88c.h"
extern "C" void FUN_088d6604(void *item, unsigned char flag);
extern "C" void FUN_088f71f0(Page_088f7950 *page, bool flag);

extern "C" void FUN_088dc864(SelectionManager *self, int flag)
{
    FUN_088d6604(self->current(), flag);
    self->unk_1d0 = 0;
    FUN_088f71f0(DAT_08beee0c->shown(), false);
}
