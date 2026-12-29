/* LBPMATCH module=EBOOT.BIN start=0x08a54b70 end=0x08a54bbc symbol=FUN_08a54b70 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/global_08a50fbc.h"

void *operator new(unsigned size);
extern "C" {
    extern Global_08a50fbc *DAT_08bf6e74;
    void FUN_08a68fe0();
    void FUN_08a461f0();
    void FUN_08a81144();
    void FUN_08a3b750();
}

extern "C" void FUN_08a54b70()
{
    DAT_08bf6e74 = new Global_08a50fbc;
    FUN_08a68fe0();
    FUN_08a461f0();
    FUN_08a81144();
    FUN_08a3b750();
}
