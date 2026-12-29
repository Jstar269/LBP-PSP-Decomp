/* LBPMATCH module=EBOOT.BIN start=0x088cf5a8 end=0x088cf5f0 symbol=FUN_088cf5a8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"

extern unsigned short DAT_08bee78c;
extern "C" {
    void FUN_088cd05c(void *, unsigned short);
    int FUN_088dc4fc(SelectionManager *);
    void FUN_08a598c4(int);
}

extern "C" void FUN_088cf5a8()
{
    FUN_088cd05c(DAT_08beed14->unk_1c4, DAT_08beed14->unk_1cc);
    DAT_08bee78c = DAT_08beed14->unk_1cc;
    FUN_08a598c4(FUN_088dc4fc(DAT_08beed14));
}
