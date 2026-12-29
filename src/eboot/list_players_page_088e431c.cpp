/* LBPMATCH module=EBOOT.BIN start=0x088e431c end=0x088e441c symbol=FUN_088e431c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_query_088e1c24.h"

struct Entry_088e431c : ListLink {
    OnlineId player;
};

/* Asks for the entries of one page of a list; an empty page counts as a failure. */
extern "C" void FUN_088e431c(Dat08beed8c *self, int page)
{
    if (!FUN_088e3e74(self, 20, page, DAT_08bb440c))
        return;
    self->search.per_page = DAT_08bb4410;
    int skip = (self->search.page - 1) * self->search.per_page;
    ListLink &list = DAT_08beed14->lists.unk_08;
    ListLink *at = list.next;
    for (;;) {
        if (skip <= 0 || at == &list)
            break;
        --skip;
        at = at->next;
    }
    unsigned count = 0;
    while (at != &DAT_08beed14->lists.unk_08 && ++count <= (unsigned)self->search.per_page) {
        FUN_088f3b0c(DAT_08beee0c, &static_cast<Entry_088e431c *>(at)->player);
        at = at->next;
    }
    if (count == 0) {
        self->unk_55 = true;
        FUN_088e68a0(DAT_08beee0c, true, 24);
    }
}
