/* LBPMATCH module=EBOOT.BIN start=0x0898464c end=0x08984880 symbol=FUN_0898464c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
extern "C" {
#include "lbp/visual_types.h"
}
#include "lbp/menu_panel_08984108.h"

extern "C" MenuWidget *FUN_089a9c3c(int id, MenuPanel *panel);

/* Fills the panel with one list: the entries are numbered in groups of a thousand, each group ending at its first gap. */
extern "C" void FUN_0898464c(MenuPanel *self)
{
    self->unk_24 = 1;
    self->unk_88.init(0, 100);
    self->lists.init(0, 1);
    self->titles.init(0, 1);

    short extent = DAT_08be85fc->secondary->data->params->unk_3c;
    MenuListWidget *list = new MenuListWidget(1, extent);
    list->setBackground(FUN_089822c0());
    FUN_089667c0(list);
    FUN_089d85e4(list, 1);
    self->lists.set(0, list);

    for (int group = 0; group != 37000; group += 1000) {
        int id = group;
        MenuWidget *item;
        do {
            item = FUN_089a9c3c(id, self);
            ++id;
            if (item)
                FUN_089d9260(list, item);
        } while (item);
    }

    MenuWidget *title = 0;
    MenuWidget *content = FUN_08982774(self, 253, list, true, &title);
    self->titles.set(0, title);
    FUN_08983c80(self, content);
}
