/* LBPMATCH module=EBOOT.BIN start=0x0883f7c0 end=0x0883f838 symbol=FUN_0883f7c0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/undo_menu_0883e504.h"

extern "C" void FUN_0883f42c(Menu_0883e504 *);

extern "C" void FUN_0883f7c0(Menu_0883e504 *menu)
{
    if (menu->state != 10 && !menu->blocked) {
        Page_0883e504 *page = &menu->pages[menu->depth];
        if (menu->depth == 8 || page->id == -1)
            FUN_0883f42c(menu);
        menu->pending = true;
    }
}
