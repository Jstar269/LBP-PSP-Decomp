/* LBPMATCH module=EBOOT.BIN start=0x088e1bf8 end=0x088e1c24 symbol=FUN_088e1bf8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/search_state_088e3540.h"

/* Clears the entry of the list that holds an item. */
extern "C" void FUN_088e1bf8(SearchPage *page, SelectionItem *item)
{
    for (ListLink *link = page->items.head.next; link != &page->items.head; link = link->next) {
        SelectionItem *&held = static_cast<ItemNode *>(link)->value;
        if (held == item) {
            held = 0;
            return;
        }
    }
}
