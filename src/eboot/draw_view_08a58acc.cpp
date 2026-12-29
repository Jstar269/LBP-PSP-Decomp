/* LBPMATCH module=EBOOT.BIN start=0x08a58acc end=0x08a58bc0 symbol=FUN_08a58acc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"

/* Whether the page shows the slot its target names. */
inline bool showsTarget(const Page_088f7950 *page) { return page->shown && page->shown_slot == page->target->slot; }
struct Painter_08a58acc {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(float);
    virtual void slot4();
};
struct View_08a58acc { char unk_00[96]; };
struct Views_08a58acc {
    char unk_00[368];
    View_08a58acc views[2];
    unsigned char ready[2];
};
extern "C" {
    Painter_08a58acc *FUN_08a23338();
    void FUN_08a22610(View_08a58acc *view);
}

/* Draws the second view while the page shows the slot its target names, otherwise the first one. */
extern "C" void FUN_08a58acc(Views_08a58acc *self)
{
    int index = 0;
    Page_088f7950 *page = FUN_088d7f9c();
    if (showsTarget(page))
        index = 1;
    else if (FUN_088dc4b4(DAT_08beed14)->kind == 4)
        return;
    if (self->ready[index]) {
        Painter_08a58acc *painter = FUN_08a23338();
        if (painter)
            painter->slot3(0.0f);
        FUN_08a22610(&self->views[index]);
        if (painter)
            painter->slot4();
    }
}
