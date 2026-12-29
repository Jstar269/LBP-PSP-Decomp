/* LBPMATCH module=EBOOT.BIN start=0x088f7744 end=0x088f77ac symbol=FUN_088f7744 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/page_088f68d8.h"

extern "C" void FUN_088f7454(Page *page, Page *next);

/* Puts a page in the place of the last one of the history; a page of another node is opened anew when asked. */
extern "C" void FUN_088f7744(Page *page, Page *next, bool reopen)
{
    bool other = reopen && next->node->id != page->node->id;
    if (other) {
        FUN_088f7454(page, next);
        return;
    }
    PageHistory *pages = &DAT_08beee0c->pages;
    next->previous = pages->back()->previous;
    pages->ops->show(pages, next);
}
// NEAR 4 words. Retail reads the first and last page relative to DAT_08beee0c (+28, +32), first then last; ours reads them through the pages pointer.
// Ruled out: ten forms of the access (template of 5 x 2).
// near miss from lane ad1227-s05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 4 words differed in the lane
