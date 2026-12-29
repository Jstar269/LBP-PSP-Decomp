/* LBPMATCH module=EBOOT.BIN start=0x08a8eeb8 end=0x08a8ef34 symbol=FUN_08a8eeb8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"

extern "C" char DAT_08bf7660[];

extern "C" void FUN_08a8eeb8(LinkObject *self)
{
    replaceShapeData(secondThing(self), DAT_08bf7660, 4);
}
