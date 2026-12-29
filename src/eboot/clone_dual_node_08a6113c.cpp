/* LBPMATCH module=EBOOT.BIN start=0x08a6113c end=0x08a611d8 symbol=FUN_08a6113c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/dual_node_08a60be8.h"

extern "C" Obj_08a6109c *FUN_08a6113c(const Obj_08a6109c *source, void *context)
{
    Obj_08a6109c *copy = new Obj_08a6109c(21);
    FUN_08a6aed4(copy, source, context);
    copy->value = source->value;
    copy->squared = source->squared;
    copy->unk_258 = 0;
    copy->unk_259 = 0;
    copy->enabled = source->enabled;
    return copy;
}
