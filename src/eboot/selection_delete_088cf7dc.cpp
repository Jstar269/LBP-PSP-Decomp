/* LBPMATCH module=EBOOT.BIN start=0x088cf7dc end=0x088cf88c symbol=FUN_088cf7dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_view_088dd200.h"

extern "C" {
    void FUN_088e68a0(Screen_088ebf44 *editor, bool show, int id);
    void FUN_08a59840(SelectionView *);
    void FUN_088dd3fc(SelectionManager *, unsigned short, int);
    void FUN_088e76dc(Screen_088ebf44 *, int);
}

extern "C" void FUN_088cf7dc()
{
    FUN_088e68a0(DAT_08beee0c, false, 58);
    SelectionSlot *slot = DAT_08beed14->slot(DAT_08beed14->index);
    if (slot && slot->view) {
        FUN_08a59840(slot->view);
        slot->view->v31();
    }
    FUN_088dd3fc(DAT_08beed14, DAT_08beed14->index, 1);
    FUN_088e76dc(DAT_08beee0c, 1);
}
