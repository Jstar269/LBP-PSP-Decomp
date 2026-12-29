/* LBPMATCH module=EBOOT.BIN start=0x088e3d34 end=0x088e3e74 symbol=FUN_088e3d34 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/item_browser_088e28e8.h"
#include "lbp/tagged_rec.h"

/* Moves the page that was loaded to its place; false while nothing was. */
extern "C" bool FUN_088e3d34(ItemBrowser *self)
{
    if (!self->open)
        return false;
    ItemPage *page;
    switch (self->page_2.mode) {
    case -1:
        return false;
    case 6:
    case 7:
    case 8:
        FUN_088e301c(&self->page_0, true);
        self->page_0 = self->page_2;
        FUN_088e301c(&self->page_2, false);
        FUN_088e1c24(&self->page_0, self->open);
        break;
    case 15:
    case 16:
    case 18:
        page = &self->page_1;
        FUN_088e301c(page, true);
        *page = self->page_2;
        FUN_088e301c(&self->page_2, false);
        FUN_088e1c24(page, self->open);
        break;
    }
    self->open = 0;
    return true;
}

// Near miss: 28 words differ in place.
// registers and one order: retail loads the page's mode last, into v0, and stores it last (the delay slot of the list assignment).
// Ruled out: mode copied first, last and at each place between, an enum for it, operator= against an inline function, the mode in a local, a list class with its own operator=.
// near miss from lane ad1227-m15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 28 words differed in the lane
