/* LBPMATCH module=EBOOT.BIN start=0x089bc07c end=0x089bc168 symbol=FUN_089bc07c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/caption_menu.h"
#include "lbp/screen_layout.h"

struct MenuOwner_089bc07c {
    int unk_00[5];
    CaptionMenu *menu;
};

extern "C" void FUN_088ec728(LabelText::Storage *storage, unsigned short *text);

inline int textLength(const unsigned short *text)
{
    const unsigned short *end = text;
    while (*end)
        ++end;
    return end - text;
}

inline void copyText(unsigned short *to, const unsigned short *from)
{
    unsigned short c;
    while ((c = *from++) != 0)
        *to++ = c;
    *to = 0;
}

inline unsigned short *duplicate(const unsigned short *text)
{
    if (!text)
        return 0;
    unsigned short *copy = new unsigned short[textLength(text) + 1];
    copyText(copy, text);
    return copy;
}

/* Sets the text of the menu's label 17. */
extern "C" void FUN_089bc07c(MenuOwner_089bc07c *self, const unsigned short *text)
{
    const CaptionSlots &slots = self->menu->slots;
    ScreenLabel *label = slots.data[17 - slots.first];
    if (label) {
        LabelText::Storage storage;
        FUN_088ec728(&storage, duplicate(text));
        FUN_089d1dfc(label, LabelText(storage), 0);
        FUN_088cc71c(&storage);
        FUN_089d299c(label, label->width, 0, 0);
    }
}
