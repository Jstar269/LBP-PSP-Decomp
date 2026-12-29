/* LBPMATCH module=EBOOT.BIN start=0x088d0150 end=0x088d01c8 symbol=FUN_088d0150 lang=c++ */
/* Clone of src/eboot/selection_send_current_088cf978.cpp (lbpclone.py tag h29n12): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/dat_08beed8c.h"

extern "C" {
    void FUN_088f73dc(void *);
    void FUN_088e40c0(Dat08beed8c *, void *, int);
}

extern "C" void FUN_088d0150()
{
    FUN_088f73dc(FUN_088d7f9c());
    DAT_08beed8c->unk_56 = true;
    FUN_088e40c0(DAT_08beed8c, DAT_08beed14->current_04(), 1);
}
