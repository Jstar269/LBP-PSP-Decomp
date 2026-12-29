/* LBPMATCH module=EBOOT.BIN start=0x088cf6e4 end=0x088cf708 symbol=FUN_088cf6e4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: the flag word is written through a may_alias pointer (what follows the store is read after it). */
#include "lbp/current_selection.h"
#include "lbp/dat_08beed8c.h"

extern "C" void FUN_088cf648();

extern "C" void FUN_088cf6e4()
{
    clearEditorFlags(DAT_08beee0c, 0x400000);
    DAT_08beed8c->unk_55 = false;
    FUN_088cf648();
}
