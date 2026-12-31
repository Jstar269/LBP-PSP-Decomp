/* LBPMATCH module=EBOOT.BIN start=0x089bb1bc end=0x089bb594 symbol=FUN_089bb1bc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

struct PageOwner_089bb1bc : VObj {
    unsigned char unk_04[0x14 - 4];
    ScreenBuilder *page;              /* +0x14 */
};
extern int (*DAT_08bc0e70[])();
extern "C" {
    void FUN_08974824(PageOwner_089bb1bc *, int, int);
    void FUN_08974380(PageOwner_089bb1bc *, int);
    void FUN_08974070(ScreenBuilder *);
}

extern "C" void FUN_089bb1bc(PageOwner_089bb1bc *self, int parent, int context)
{
    FUN_08974824(self, parent, 0);
    self->vtable = DAT_08bc0e70;
    FUN_08974380(self, 0);
    self->page->labels.init(0, 20);
    self->page->slots_38.init(0, 4);
    self->page->slots_48.init(0, 1);
    self->page->slots_50.init(0, 5);
    self->page->slots_58.init(0, 19);
    self->page->slots_60.init(0, 1);
    self->page->slots_68.init(0, 1);
    self->page->slots_70.init(0, 5);
    self->page->lists.init(0, 6);
    self->page->slots_28.init(0, 3);
    self->page->slots_90.init(0, 8);
    self->page->slots_98.init(0, 2);
    self->page->items.init(0, 18);
    self->page->unk_1c = context;
    FUN_08974070(self->page);
}
