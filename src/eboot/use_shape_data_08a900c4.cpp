/* LBPMATCH module=EBOOT.BIN start=0x08a900c4 end=0x08a90148 symbol=FUN_08a900c4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"

extern "C" void *FUN_08a8ead4(int *count);

extern "C" void FUN_08a900c4(LinkObject *self)
{
    int count;
    void *data = FUN_08a8ead4(&count);
    replaceShapeData(secondThing(self), data, count);
}
