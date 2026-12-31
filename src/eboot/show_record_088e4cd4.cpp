/* LBPMATCH module=EBOOT.BIN start=0x088e4cd4 end=0x088e4de0 symbol=FUN_088e4cd4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; MATCH-PENDING matching idiom: the manager loaded into a local before the page is changed; exact match verified; names and types await human review. */
#include "lbp/item_browser_088e28e8.h"
#include "lbp/selection_items_088d2940.h"

extern "C" {
    SelectionItem *FUN_088e4b84(Dat08beed8c *, SelectionItem *);
    bool FUN_088e327c(Dat08beed8c *, int mode, int, bool changed);
    SelectionItem *FUN_088d80a4(SelectionManager *, SelectionItem *);
}

inline bool same(SelectionKey a, SelectionKey b) { return a.unk_00 == b.unk_00 && a.unk_04 == b.unk_04; }
extern "C" void FUN_088e4cd4(Dat08beed8c *self, SelectionItem *item, int unk_a2)
{
    bool changed = !self->item || !same(self->item->key, item->key);
    SelectionItem *source = FUN_088e4b84(self, item);
    if (!FUN_088e327c(self, 8, unk_a2, changed))
        return;
    SearchPage &page = self->stored;
    SelectionManager *manager = DAT_08beed14;
    page.per_page = DAT_08bb4410;
    SelectionItem *made = FUN_088d80a4(manager, source);
    if (made) {
        appendItem(&page.items.head, made);
        FUN_088e1c24(&page, 0);
    }
}
