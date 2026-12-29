/* LBPMATCH module=EBOOT.BIN start=0x088e759c end=0x088e7604 symbol=FUN_088e759c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the flag is set or cleared through setEditorFlags or clearEditorFlags, whose store stays before the load of the global pointer. */
#include "lbp/current_selection.h"
extern "C" void FUN_088e759c(Screen_088ebf44 *self, ScreenCallback callback, int text)
{
    setEditorFlags(self, 0x2000000);
    clearEditorFlags(self, 0x100000);
    SelectionManager *manager = DAT_08beed14;
    self->unk_d4 = callback;
    self->unk_d8 = text;
    self->unk_dc = manager->current();
    manager->unk_1ce = 1;
}
