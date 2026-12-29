/* LBPMATCH module=EBOOT.BIN start=0x0880c15c end=0x0880c1d8 symbol=FUN_0880c15c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"

/* A text in every language: where each one starts (-1 for none), then the texts. */
struct Texts_0880c15c {
    short start[17];
    unsigned short text[1];

    const unsigned short *get(int language) const
    {
        int at = start[language];
        return at != -1 ? &text[at] : 0;
    }
};

struct Label_0880c15c {
    char pad_00[16];
    int kind; /* +16 */
    char pad_14[24];
    int state; /* +44 */
    char pad_30[12];
    const Texts_0880c15c *texts; /* +60 */

    bool is_paired() const { return kind == 7 || kind == 8; }
};

extern "C" const unsigned short *FUN_0880c15c(Label_0880c15c *label)
{
    bool paired = label->is_paired();
    if (label->kind == 6 && label->state == 0)
        return FUN_08970dbc(DAT_08be85fc, 256);
    if (paired && label->state == 2)
        return FUN_08970dbc(DAT_08be85fc, 73);
    return label->texts->get(DAT_08be85fc->language);
}
