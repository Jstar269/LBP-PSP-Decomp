/* LBPMATCH module=EBOOT.BIN start=0x088cf5f0 end=0x088cf648 symbol=FUN_088cf5f0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: the flag word is written through a may_alias pointer (what follows the store is read after it). */
#include "lbp/current_selection.h"

extern "C" {
    void FUN_088e68a0(Screen_088ebf44 *editor, bool show, int id);
    void FUN_088dd588(SelectionManager *, void *, int);
}

extern "C" void FUN_088cf5f0()
{
    FUN_088e68a0(DAT_08beee0c, true, 62);
    setEditorFlags(DAT_08beee0c, 0x100000);
    FUN_088dd588(DAT_08beed14, DAT_08beee0c->unk_dc, 1);
}
