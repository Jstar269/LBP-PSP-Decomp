/* LBPMATCH module=EBOOT.BIN start=0x08a8fc34 end=0x08a8fcd4 symbol=FUN_08a8fc34 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/shape_08a8f6dc.h"
extern "C" void FUN_08a99e74(Shape_08a8f6dc *, int);
extern "C" void FUN_08a6aed4(Shape_08a8f6dc *, const Shape_08a8f6dc *, void *);

extern "C" Shape_08a8f6dc *FUN_08a8fc34(const Shape_08a8f6dc *source, void *context)
{
    Shape_08a8f6dc *copy = new Shape_08a8f6dc;
    FUN_08a99e74(copy, 54);
    copy->vtable = DAT_08bc9b60;
    copy->unk_24c = 0;
    copy->unk_250 = 0.1f;
    copy->unk_254 = 2.0f;
    FUN_08a6aed4(copy, source, context);
    copy->unk_24c = source->unk_24c;
    copy->unk_250 = source->unk_250;
    copy->unk_254 = source->unk_254;
    return copy;
}
