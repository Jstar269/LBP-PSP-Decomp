/* LBPMATCH module=EBOOT.BIN start=0x088e451c end=0x088e4624 symbol=FUN_088e451c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22va, GPT-6.3 Astra), after src/eboot/FUN_088d16b4_088d16b4.cpp; revised in ad1229-prd4/join by Codex GPT-6; MATCH-PENDING matching idiom: two unused words in the message temporary; exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/selection_lookup.h"
/* The message about the selected item, with the two words the caller's frame keeps for it. */
struct ItemMessage : MessageHandle {
    int unk_04;
    int unk_08;
    ItemMessage(int code, SelectionItem *item) : MessageHandle(FUN_088d1634(code, &item)) {}
};
extern "C" void FUN_0896fbd4(void *, const MessageHandle &, int, int);
extern "C" void FUN_088e2738(ListLink *, unsigned);
extern "C" void FUN_088e1c24(SearchPage *, int);
extern "C" void FUN_088e451c(Dat08beed8c *self)
{
    self->unk_55 = true;
    if ((self->search.kind == 11 || self->search.kind == 12) && self->search.items.head.next != &self->search.items.head) {
        FUN_088e2738(&self->search.items.head, self->search.kind);
        unsigned count = 0;
        for (ListLink *p = self->search.items.head.next; p != &self->search.items.head; p = p->next) ++count;
        self->search.count = count;
    }
    FUN_088e1c24(&self->search, 0);
    FUN_0896fbd4(DAT_08bf03b8, ItemMessage(22000, selectedItem(DAT_08beed14)), 1, 10);
}
