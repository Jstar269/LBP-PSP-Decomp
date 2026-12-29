/* LBPMATCH module=EBOOT.BIN start=0x088e25f4 end=0x088e2738 symbol=FUN_088e25f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/status_panel_088e246c.h"

struct Item_088e25f4 {
    char unk_00[20];
    unsigned short name[19];
    unsigned short icon;
};

struct Owner_088e25f4 {
    char unk_00[402];
    unsigned short name[17];
};

/* Shows the item's name and icon in the status panel; without an item the owner's own text. */
extern "C" void FUN_088e25f4(const Owner_088e25f4 *self, const Item_088e25f4 *item)
{
    if (item) {
        if (item->icon != 0xffff)
            FUN_089c0cf0(DAT_08beed34, LabelText(TextCopy(item->name)), &DAT_08beed14->icons.at(item->icon));
        else
            FUN_089c0d2c(DAT_08beed34, LabelText(TextCopy(item->name)));
    } else
        FUN_089c0d2c(DAT_08beed34, LabelText(TextCopy(self->name)));
}
