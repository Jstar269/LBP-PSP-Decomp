/* LBPMATCH module=EBOOT.BIN start=0x088d77a4 end=0x088d77fc symbol=FUN_088d77a4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
extern "C" void *FUN_08a50fbc();
extern "C" void FUN_08a52b38(void *, unsigned);
inline Entry_088d7e8c *record(SelectionManager *self, unsigned short index) { return &self->entries[index]; }
extern "C" void FUN_088d77a4(SelectionManager *self, unsigned short index)
{
    void *view = FUN_08a50fbc();
    FUN_08a52b38(view, record(self, index)->unk_08[0]);
}
