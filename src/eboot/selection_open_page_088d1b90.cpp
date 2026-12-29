/* LBPMATCH module=EBOOT.BIN start=0x088d1b90 end=0x088d1c00 symbol=FUN_088d1b90 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"

extern "C" {
    void FUN_088f7950(Page_088f7950 *, int, unsigned short);
    void FUN_088ea50c(Screen_088ebf44 *, SelectionSlot *, int);
}

extern "C" void FUN_088d1b90()
{
    Page_088f7950 *page = FUN_088d7f9c();
    FUN_088f7950(page, 0, page->target->to);
    FUN_088ea50c(DAT_08beee0c, DAT_08beed14->slot(DAT_08beed14->index), 15);
}
