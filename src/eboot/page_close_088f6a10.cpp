/* LBPMATCH module=EBOOT.BIN start=0x088f6a10 end=0x088f6b7c symbol=FUN_088f6a10 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the two stores at the end written in both arms (they decide the saved registers and their order); names and types await human review. */
#include "lbp/selection_lookup.h"
#include "lbp/page_slots_088f6a10.h"

extern "C" {
    void FUN_088d7fc4(SelectionManager *);
}

/* Closes the page's slot and plays the sound that fits what is selected now. */
extern "C" void FUN_088f6a10(Page_088f7950 *self)
{
    if (self->shown && self->shown_slot == self->target->slot) {
        FUN_0895eea8(DAT_08bee6a8, false);
        FUN_088d7fc4(DAT_08beed14);
    }
    FUN_088dba48(DAT_08beed14, false, self->shown_slot == self->target->selected);
    DAT_08beed14->unk_1ce = true;
    SelectionItem *item = static_cast<SelectionItem *>(selectedItem(DAT_08beed14));
    if (item) {
        if (FUN_088d7f9c()) {
            if (FUN_088dc4b4(DAT_08beed14)->kind == 4)
                FUN_08968924(DAT_08be85f8, 1);
            else
                switch (item->kind) {
                case 1:
                    FUN_08968924(DAT_08be85f8, 17);
                    break;
                case 2:
                    FUN_08968924(DAT_08be85f8, 17);
                    break;
                default:
                    FUN_08968924(DAT_08be85f8, 15);
                    break;
                }
        } else
            FUN_08968924(DAT_08be85f8, 1);
        self->shown = false;
        self->shown_slot = 0;
    } else {
        if (FUN_088d7f9c() && FUN_088dc4b4(DAT_08beed14)->kind == 3)
            FUN_08968924(DAT_08be85f8, 15);
        else
            FUN_08968924(DAT_08be85f8, 1);
        self->shown = false;
        self->shown_slot = 0;
    }
}
