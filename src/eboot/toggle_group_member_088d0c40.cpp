/* LBPMATCH module=EBOOT.BIN start=0x088d0c40 end=0x088d0d50 symbol=FUN_088d0c40 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_view_088dd200.h"

extern "C" bool FUN_088cd7e4(Profile_088e1b10 *, TextKey20 key);
extern "C" void FUN_088cd084(Profile_088e1b10 *, TextKey20 key, bool on);

/* Takes the key of the current slot into the open group, or out of it. */
extern "C" void FUN_088d0c40()
{
    SelectionSlot *slot = DAT_08beed14->slot(DAT_08beed14->index);
    if (slot && slot->unk_04) {
        Profile_088e1b10 *item = slot->unk_04;
        Profile_088e1b10 *group = DAT_08beed14->unk_1c4;
        bool on = FUN_088cd7e4(group, item->name);
        FUN_088cd084(group, item->name, !on);
        slot->view->marks->assign(slot->view->unk_138, !on);
    }
}
