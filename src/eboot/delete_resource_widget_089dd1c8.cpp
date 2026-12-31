/* LBPMATCH module=EBOOT.BIN start=0x089dd1c8 end=0x089dd21c symbol=FUN_089dd1c8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/FUN_088733f0.cpp.; revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/widget_resource_cleanup.h"
extern void *DAT_08bc1aa8[];
extern "C" void FUN_089d38ec(void *);
extern "C" void FUN_089dd1c8(ResourceWidget<68> *self)
{
    WidgetResource *resource = self->resource;
    self->base.base.vt = DAT_08bc1aa8;
    if (resource)
        resource->release();
    FUN_089d38ec(self);
    FUN_08a9e0cc(self);
}
