/* LBPMATCH module=EBOOT.BIN start=0x088e5f80 end=0x088e60a0 symbol=FUN_088e5f80 lang=c++ cc=gcc404xs-Os rodata=0x08bb49a0 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/search_state_088e3540.h"

/* Asks the server for the levels of a player in the way the query names. */
extern "C" void FUN_088e5f80(Dat08beed8c *self, const TextKey20 *player, int page)
{
    if (!FUN_088e3e74(self, 14, page, DAT_08bb440c))
        return;
    self->source = player;
    self->name = *player;
    const SearchPage *query = &self->search;
    SearchQuery question;
    question.first = query->first() + 1;
    question.count = query->per_page;
    switch (query->kind) {
    case 10:
        question.kind = 0;
        break;
    case 11:
        question.kind = 9;
        break;
    case 12:
        question.kind = 8;
        break;
    case 13:
        question.kind = 7;
        question.text = self->text;
        break;
    case 14:
        question.kind = 4;
        question.owner = self->name.text;
        break;
    }
    FUN_088f3748(DAT_08beee0c, &question);
}
