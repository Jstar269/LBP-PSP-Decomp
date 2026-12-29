/* LBPMATCH module=EBOOT.BIN start=0x088d3344 end=0x088d3430 symbol=FUN_088d3344 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"

extern void *DAT_08be85fc;   /* the texts */
extern unsigned short DAT_08beecf0[17];
extern char DAT_08bb4318[];
extern "C" {
    const unsigned short *FUN_08970dbc(void *texts, int id);
    void FUN_088399bc(unsigned short *to, int size, const char *format, ...);
}

inline const unsigned short *textOf(int id) { return id != 900 ? FUN_08970dbc(DAT_08be85fc, id) : 0; }

/* One of an item's three texts. */
extern "C" const unsigned short *FUN_088d3344(void *self, int which)
{
    const SelectionItem *item = static_cast<const SelectionItem *>(self);
    switch (which) {
    case 0:
        return item->hasLiveData() ? textOf(item->texts[0].id) : item->texts[0].text;
    case 1:
        return item->hasLiveData() ? textOf(item->texts[1].id) : item->texts[1].text;
    case 2:
        if (item->hasLiveData())
            return textOf(item->texts[2].id);
        FUN_088399bc(DAT_08beecf0, 17, DAT_08bb4318, item->owner.text);
        return DAT_08beecf0;
    }
    return 0;
}
