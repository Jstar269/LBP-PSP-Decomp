/* LBPMATCH module=EBOOT.BIN start=0x08a6cb38 end=0x08a6cb6c symbol=FUN_08a6cb38 lang=c++ cc=gcc410-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/controller_node_08a6cb38.h"
extern "C" void FUN_08a6aecc(ControllerNode_08a6cb38 *, int, int, int);

extern "C" void FUN_08a6cb38(ControllerNode_08a6cb38 *self, int a, int b, int c)
{
    FUN_08a6aecc(self, a, b, c);
    if (self->child)
        self->busy = true;
}
