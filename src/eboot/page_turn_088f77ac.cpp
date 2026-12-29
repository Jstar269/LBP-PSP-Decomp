/* LBPMATCH module=EBOOT.BIN start=0x088f77ac end=0x088f7950 symbol=FUN_088f77ac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Goes from a page to the next, back to the one before, or replaces it; returns the page that shows then. */
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"

extern "C" {
    Page_088f7950 *FUN_088d76fc(SelectionManager *manager, unsigned short slot);
    void FUN_088f7744(Page_088f7950 *page, Page_088f7950 *next, bool replace);
}

extern "C" Page_088f7950 *FUN_088f77ac(Page_088f7950 *page, int mode, unsigned short slot)
{
    Page_088f7950 *next;
    if (slot != 0xffff)
        next = FUN_088d76fc(DAT_08beed14, slot);
    else
        next = page->previous;
    switch (mode) {
    case 1: {
        unsigned short from = page->slot;
        PageTarget_088f7950 *targets = DAT_08beed14->targets;
        unsigned short parent = targets[from].from;
        if (parent == static_cast<unsigned short>(page->previous->slot))
            targets[parent].to = from;
        DAT_08beee0c->pageStack()->pop();
        break;
    }
    case 0:
        next->previous = DAT_08beee0c->topPage();
        DAT_08beee0c->pageStack()->push(next);
        break;
    case 2:
        FUN_088f7744(page, next, true);
        if (DAT_08beee0c->topPage() != next) {
            delete next;
            next = DAT_08beee0c->topPage();
        }
        break;
    }
    DAT_08beed14->index = next->target->unk_0e;
    return next;
}
