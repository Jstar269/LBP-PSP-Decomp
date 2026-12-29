/* LBPMATCH module=EBOOT.BIN start=0x088e6648 end=0x088e666c symbol=FUN_088e6648 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the flag is set or cleared through setEditorFlags or clearEditorFlags, whose store stays before the load of the global pointer. */
#include "lbp/current_selection.h"
extern "C" void FUN_088e6648(Screen_088ebf44 *self)
{
    self->unk_d4 = 0;
    clearEditorFlags(self, 0x2000000);
    DAT_08beed14->unk_1ce = 1;
}
