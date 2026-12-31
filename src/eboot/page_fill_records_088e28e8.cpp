/* LBPMATCH module=EBOOT.BIN start=0x088e28e8 end=0x088e29c4 symbol=FUN_088e28e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/item_browser_088e28e8.h"
#include "lbp/selection_items_088d2940.h"

extern "C" bool FUN_088e28e8(Dat08beed8c *, SearchPage *page)
{
    ListLink &items = page->items.head;
    if (isEmpty(items)) {
        ElementUse<StoredItem> &records = DAT_08beed14->stored;
        for (unsigned i = 0; i < records.count; i++)
            appendItem(&items, records.items[i]);
        FUN_088e2738(&items, page->kind);
        page->count = records.count;
    }
    FUN_088e1c24(page, 0);
    return !isEmpty(items);
}
