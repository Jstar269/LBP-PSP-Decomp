/* LBPMATCH module=EBOOT.BIN start=0x088d0550 end=0x088d06f8 symbol=FUN_088d0550 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" {
    int FUN_088f0d64(Screen_088ebf44 *, void (*)(), int);
    int FUN_088e7e24(Screen_088ebf44 *, void (*)());
    int FUN_088ed578(Screen_088ebf44 *, int, int);
    void FUN_088f1718(Screen_088ebf44 *, SelectionItem *);
    void FUN_088e759c(Screen_088ebf44 *, void (*)(), int);
    void FUN_088dbfa8(SelectionManager *);
    void FUN_088ea50c(Screen_088ebf44 *, SelectionSlot *, int);
    void FUN_088cef84();
}
extern "C" void FUN_088d0550()
{
    SelectionItem *item = DAT_08beed14->current();
    if (!(item->flags & 2) || (item->flags & 8))
        return;
    if (FUN_088f0d64(DAT_08beee0c, FUN_088d0550, 0))
        return;
    if (!item->hasLiveData() && FUN_088e7e24(DAT_08beee0c, FUN_088d0550))
        return;
    int size = DAT_08beed14->current()->unk_6c;
    if (!FUN_088ed578(DAT_08beee0c, size, 879))
        return;
    FUN_088f1718(DAT_08beee0c, item);
    FUN_088e759c(DAT_08beee0c, FUN_088cef84, 652);
    FUN_088dbfa8(DAT_08beed14);
    FUN_088ea50c(DAT_08beee0c, DAT_08beed14->current_slot(), 7);
}
