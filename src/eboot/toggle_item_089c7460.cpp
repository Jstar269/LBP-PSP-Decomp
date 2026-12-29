/* LBPMATCH module=EBOOT.BIN start=0x089c7460 end=0x089c75ac symbol=FUN_089c7460 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"
#include "lbp/message_handle.h"

extern "C" {
    void FUN_089d222c(ScreenLabel *, int);
}

struct Item_089c7460 {
    unsigned char unk_00[64];
};

extern "C" {
    MessageHandle FUN_089c2668(int id, const int &value);
    void FUN_089d3834(Item_089c7460 *, ScreenLabel *, int, MessageHandle *, int);
    void FUN_089e1380(Item_089c7460 *, int);
}

inline Item_089c7460 *makeItem(ScreenLabel *label, MessageHandle event)
{
    Item_089c7460 *item = static_cast<Item_089c7460 *>(FUN_08a9e838(sizeof(Item_089c7460)));
    FUN_089d3834(item, label, 11, &event, 1);
    return item;
}

extern "C" Item_089c7460 *FUN_089c7460(int text, int value)
{
    MessageHandle event = FUN_089c2668(0x88b8, value);
    LabelStyle *style = DAT_08be85fc->screen_style;
    ScreenLabel *label = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(label, style, 0, 0);
    label->colour = 0xafffffff;
    label->outline = 0x6fff0000;
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, text)), 0);
    FUN_089d222c(label, 0);
    Item_089c7460 *item = makeItem(label, event);
    FUN_089e1380(item, 2);
    return item;
}
