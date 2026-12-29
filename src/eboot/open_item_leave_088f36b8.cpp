/* LBPMATCH module=EBOOT.BIN start=0x088f36b8 end=0x088f3748 symbol=FUN_088f36b8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/open_item_088f489c.h"

extern "C" void FUN_088f36b8(Screen_088ebf44 *screen, const SelectionItem *item)
{
    screen->unk_d0_21 = 0;
    openItem(screen, item);
    screen->unk_d0_21 = 1;
}
