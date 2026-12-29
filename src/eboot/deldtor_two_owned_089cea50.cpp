/* LBPMATCH module=EBOOT.BIN start=0x089cea50 end=0x089ceac8 symbol=FUN_089cea50 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/widget_resource_cleanup.h"

extern void *DAT_08bc13e8[];

struct DualResource_089cea50 {
    void **vt;
    char pad_04[0x20];
    WidgetResource *first;
    WidgetResource *second;
};

extern "C" void FUN_089cea50(DualResource_089cea50 *self)
{
    self->vt = DAT_08bc13e8;
    if (self->first) {
        self->first->release();
        self->first = 0;
    }
    if (self->second) {
        self->second->release();
        self->second = 0;
    }
    FUN_089d33d4(self);
    delete self;
}
