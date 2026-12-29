/* LBPMATCH module=EBOOT.BIN start=0x088d7fc4 end=0x088d80a4 symbol=FUN_088d7fc4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" App *FUN_089ecaa8();
extern "C" void FUN_088cd31c(Profile_088e1b10 *);
extern "C" void FUN_088d1e30(SelectionStats *, bool);
extern "C" void FUN_088d77fc(SelectionManager *);
extern "C" bool FUN_088d3560(SelectionItem *);
extern "C" void FUN_088d6a70(SelectionItem *);
extern "C" void FUN_088d7fc4(SelectionManager *self)
{
    if (!FUN_089ecaa8()->unk_195 && DAT_08beee0c->unk_4c != SCREEN_STATE_1) {
        self->unk_1d0 = 0;
        FUN_088cd31c(self->unk_1c4);
        FUN_088d1e30(self->stats, false);
        FUN_088d77fc(self);
        SelectionItem *item = self->current();
        if (item && !item->hasLiveData() && FUN_088d3560(item))
            FUN_088d6a70(item);
    }
}
