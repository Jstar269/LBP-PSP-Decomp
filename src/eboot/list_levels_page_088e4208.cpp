/* LBPMATCH module=EBOOT.BIN start=0x088e4208 end=0x088e431c symbol=FUN_088e4208 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_query_088e1c24.h"

struct Entry_088e4208 : ListLink {
    SelectionKey key;
};

/* Asks for the entries of one page of a list; an empty page counts as a failure. */
extern "C" void FUN_088e4208(Dat08beed8c *self, int page)
{
    if (!FUN_088e3e74(self, 19, page, DAT_08bb440c))
        return;
    int skip = (self->search.page - 1) * self->search.per_page;
    ListLink *at = DAT_08beed14->lists.unk_10.next;
    SelectionLists &lists = DAT_08beed14->lists;
    for (;;) {
        if (skip <= 0 || at == &lists.unk_10) {
            FUN_088e66cc(DAT_08beee0c, 4);
            break;
        }
        --skip;
        at = at->next;
    }
    unsigned count = 0;
    while (at != &DAT_08beed14->lists.unk_10 && ++count <= (unsigned)self->search.per_page) {
        FUN_088f37d0(DAT_08beee0c, &static_cast<Entry_088e4208 *>(at)->key);
        at = at->next;
    }
    if (count == 0) {
        self->unk_55 = true;
        FUN_088e68a0(DAT_08beee0c, true, 24);
    }
}
