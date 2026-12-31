/* LBPMATCH module=EBOOT.BIN start=0x0898cfdc end=0x0898d1c0 symbol=FUN_0898cfdc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_panel_08984108.h"
#include "lbp/property_0898a2e4.h"

struct Page_0898cfdc {
    char pad_00[0x10];
    int unk_10;
    MenuPanel *panel;
    char pad_18[8];
    int shown;
};

struct Input_0898cfdc;
extern Input_0898cfdc *DAT_08bedb54;
extern "C" bool FUN_0884224c(Input_0898cfdc *input, int action);
extern "C" void FUN_0898cda0();
extern "C" void FUN_0898ce98(Page_0898cfdc *self);
extern "C" void FUN_089745b8(Page_0898cfdc *self, MessageHandle message);
extern "C" void FUN_089de274(MenuListWidget *list, int kinds);

/* Shows the entries that belong to the message, and lights the two grids while it is message 4003. */
extern "C" void FUN_0898cfdc(Page_0898cfdc *self, const MessageHandle &message)
{
    MenuListWidget *list = self->panel->choices.at(0);
    switch (menuMessage(message)->id) {
    case 4003:
        self->shown = 1;
        FUN_089de274(list, 1);
        if (!FUN_0884224c(DAT_08bedb54, 32))
            list->unk_v15();
        break;
    case 4014:
        self->shown = 2;
        FUN_089de274(list, 2);
        break;
    case 13001:
        self->shown = 4;
        FUN_089de274(list, 4);
        break;
    case 13002:
        self->shown = 8;
        FUN_089de274(list, 8);
        break;
    }
    bool on = menuMessage(message)->id == 4003;
    self->panel->grids.at(8)->visit(FUN_0898cda0, on);
    self->panel->grids.at(9)->visit(FUN_0898cda0, on);
    self->unk_10 = on ? 6 : 7;
    FUN_0898ce98(self);
    FUN_089745b8(self, message);
}
