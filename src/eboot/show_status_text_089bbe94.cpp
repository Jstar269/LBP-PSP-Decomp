/* LBPMATCH module=EBOOT.BIN start=0x089bbe94 end=0x089bc07c symbol=FUN_089bbe94 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
#include "lbp/screen_layout.h"

struct Item_089bbe94;
template <class T> struct Slots_089bbe94 {
    T **data;
    short first, count;

    T *at(int index) const { return data[index - first]; }
};
struct Page_089bbe94 {
    char unk_00[48];
    Slots_089bbe94<ScreenLabel> labels;
    char unk_38[88];
    Slots_089bbe94<Item_089bbe94> items;
};
struct Panel_089bbe94 {
    char unk_00[20];
    Page_089bbe94 *page;
};
struct OwnedText_089bbe94;
extern "C" {
    void *FUN_08a9e824(unsigned size);
    void FUN_088ec728(OwnedText_089bbe94 *made, unsigned short *text);
    void FUN_089de274(Item_089bbe94 *item, int flag);
}
/* A text in a block of its own, shared by count. */
struct OwnedText_089bbe94 : LabelText::Storage {
    explicit OwnedText_089bbe94(unsigned short *from) { FUN_088ec728(this, from); }
    ~OwnedText_089bbe94() { FUN_088cc71c(this); }
};

/* True when both lists of ids were read to their end. */
inline bool allDone(const Screen_088ebf44 *screen)
{
    for (int i = 0; i < 2; ++i) {
        const SharedBool &done = screen->lists[i].done;
        if (!done)
            return false;
    }
    return true;
}

inline unsigned short *copyText(const unsigned short *text)
{
    if (!text)
        return 0;
    const unsigned short *end = text;
    while (*end)
        ++end;
    int length = end - text;
    unsigned short *copy = static_cast<unsigned short *>(FUN_08a9e824(length * 2 + 2));
    unsigned short *to = copy;
    while (*text)
        *to++ = *text++;
    *to = 0;
    return copy;
}

/* Marks the status item for the screen's mode and shows the text below it. */
extern "C" void FUN_089bbe94(Panel_089bbe94 *panel, const unsigned short *text)
{
    Page_089bbe94 *page = panel->page;
    Slots_089bbe94<ScreenLabel> &labels = page->labels;
    Slots_089bbe94<Item_089bbe94> &items = page->items;
    Screen_088ebf44 *screen = DAT_08beee0c;
    int mode = screen->mode;
    if (mode >= 10 && mode <= 17)
        FUN_089de274(items.at(4), 0x8000);
    else if (mode >= 18 && mode <= 20)
        FUN_089de274(items.at(4), 0x10000);
    else if (!allDone(screen) && !(mode >= 1 && mode <= 8))
        FUN_089de274(items.at(4), 0x20000);
    else
        FUN_089de274(items.at(4), 0x4000);
    ScreenLabel *label = labels.at(11);
    if (label) {
        FUN_089d1dfc(label, LabelText(OwnedText_089bbe94(copyText(text))), 0);
        FUN_089d299c(label, label->width, 0, 0);
    }
}
