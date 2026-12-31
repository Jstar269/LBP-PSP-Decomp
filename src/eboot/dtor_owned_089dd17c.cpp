/* LBPMATCH module=EBOOT.BIN start=0x089dd17c end=0x089dd1c8 symbol=FUN_089dd17c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/widget_resource_cleanup.h"

extern void *DAT_08bc1aa8[];
extern "C" void FUN_089d38ec(void *);

extern "C" void FUN_089dd17c(ResourceWidget<68> *self)
{
    self->base.base.vt = DAT_08bc1aa8;
    if (self->resource)
        self->resource->release();
    FUN_089d38ec(self);
}
