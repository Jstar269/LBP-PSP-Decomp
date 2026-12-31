/* LBPMATCH module=EBOOT.BIN start=0x088e1c24 end=0x088e1d90 symbol=FUN_088e1c24 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/level_query_088e1c24.h"

extern "C" {
    void FUN_088ddd20(SelectionManager *, int, ListLink *, bool, int, int, int);
}

/* Shows the page the query asks for; when nothing came back for it, says so first. */
extern "C" void FUN_088e1c24(SearchPage *query, int arg)
{
    int order = query->unk_04 ? 2 : 0;
    int first = 0;
    if (!query->failed && query->page > 1)
        first = query->first();
    if (query->page != 0 && query->items.head.next == &query->items.head && !hasProfiles(DAT_08beed8c->last.kind)
        && query->kind != 8 && query->kind != 18 && FUN_088d7f9c()->kind != 6)
        FUN_088e68a0(DAT_08beee0c, true, 24);
    FUN_088ddd20(DAT_08beed14, order, &query->items.head, hasProfiles(query->kind), first, query->per_page, arg);
}
