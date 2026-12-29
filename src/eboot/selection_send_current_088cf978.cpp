/* LBPMATCH module=EBOOT.BIN start=0x088cf978 end=0x088cf9f0 symbol=FUN_088cf978 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/dat_08beed8c.h"

extern "C" {
    void FUN_088f73dc(void *);
    void FUN_088e4020(Dat08beed8c *, void *, int);
}

extern "C" void FUN_088cf978()
{
    FUN_088f73dc(FUN_088d7f9c());
    DAT_08beed8c->unk_56 = true;
    FUN_088e4020(DAT_08beed8c, DAT_08beed14->current_04(), 1);
}
