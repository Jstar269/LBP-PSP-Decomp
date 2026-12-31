/* LBPMATCH module=EBOOT.BIN start=0x088e301c end=0x088e318c symbol=FUN_088e301c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/item_browser_088e28e8.h"
#include "lbp/selection_items_088d2940.h"

extern "C" {
    void FUN_088d7db0(SelectionManager *, Profile_088e1b10 *);
    void FUN_088d9d44(SelectionManager *, SelectionItem *);
}

/* Empties a page; its items go back to their pools when it gives them up. */
extern "C" void FUN_088e301c(SearchPage *page, bool release)
{
    if (release && !isEmpty(page->items.head)) {
        if (hasProfiles(page->kind)) {
            do {
                FUN_088d7db0(DAT_08beed14, lastItem<Profile_088e1b10>(&page->items.head));
                dropLastItem(&page->items.head);
            } while (!isEmpty(page->items.head));
        } else {
            do {
                SelectionItem *item = lastItem<SelectionItem>(&page->items.head);
                if (!item) {
                    dropLastItem(&page->items.head);
                    continue;
                }
                if (item->kind == 1)
                    break;
                FUN_088d9d44(DAT_08beed14, item);
                dropLastItem(&page->items.head);
            } while (!isEmpty(page->items.head));
        }
    }
    page->kind = -1;
    page->page = 1;
    page->unk_04 = false;
    page->failed = false;
    page->per_page = 0;
    page->count = 0;
    clearItems(&page->items.head);
}
