/* LBPMATCH module=EBOOT.BIN start=0x089dd61c end=0x089dd670 symbol=FUN_089dd61c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/FUN_088733f0.cpp.; exact match verified; names and types await human review. */
#include "lbp/widget_resource_cleanup.h"
extern void *DAT_08bc1b08[];
extern "C" void FUN_089e09ec(void *);
extern "C" void FUN_089dd61c(ResourceWidget<112> *self)
{
    WidgetResource *resource = self->resource;
    self->vt = DAT_08bc1b08;
    if (resource)
        resource->release();
    FUN_089e09ec(self);
    FUN_08a9e0cc(self);
}
