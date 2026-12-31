/* LBPMATCH module=EBOOT.BIN start=0x088dc578 end=0x088dc864 symbol=FUN_088dc578 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Sets the caption of the open page after it has changed. */
#include "lbp/current_selection.h"
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_layout.h"

struct Caption_08beed34;
extern Caption_08beed34 *DAT_08beed34;
extern "C" {
    void FUN_089c0c3c(Caption_08beed34 *caption, bool a, bool b, bool c, bool d, bool e);
    void FUN_089c0cf0(Caption_08beed34 *caption, const LabelText &text, SlotResource **picture);
    void FUN_089c0d2c(Caption_08beed34 *caption, const LabelText &text);
    void FUN_088e2af8(Dat08beed8c *search);
}

/* Screen_088ebf44::shown() without the bool for the null test: with it the function is two words longer. */
inline Page_088f7950 *shownPage()
{
    Screen_088ebf44 *screen = DAT_08beee0c;
    if (!screen || screen->pages.open.start == screen->pages.open.finish)
        return 0;
    return screen->pages.open.finish[-1];
}

extern "C" void FUN_088dc578(SelectionManager *self)
{
    if (!self->unk_1ce)
        return;
    self->unk_1ce = false;
    Page_088f7950 *page = shownPage();
    PageTarget_088f7950 *target = page->target;
    bool plain = target->kind == 1 || (page->shown && (page->shown_slot == target->slot || page->shown_slot == target->selected));
    if (plain) {
        FUN_089c0c3c(DAT_08beed34, false, false, true, true, true);
        return;
    }
    switch (self->kindAt(shownPage()->target->record)) {
    case 1:
        if (self->mode == 1) {
            FUN_089c0c3c(DAT_08beed34, true, true, true, false, false);
            Page_088f7950 *previous = shownPage()->previous;
            if (previous) {
                SelectionItem *item = self->itemAt(previous->target->unk_0e);
                if (item) {
                    FUN_089c0cf0(DAT_08beed34, LabelText(FUN_088d3344(item, 0)), &item->resource.ptr);
                    break;
                }
            }
            FUN_089c0d2c(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 744)));
            break;
        }
        /* fall through */
    case 2:
        FUN_088e2af8(DAT_08beed8c);
        break;
    case 3:
        FUN_089c0c3c(DAT_08beed34, true, true, true, false, false);
        if (DAT_08beee0c->unk_d0_25)
            FUN_089c0d2c(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, DAT_08beee0c->unk_d8)));
        else
            FUN_089c0d2c(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 619)));
        break;
    default:
        FUN_089c0c3c(DAT_08beed34, false, false, true, true, true);
        break;
    }
}
