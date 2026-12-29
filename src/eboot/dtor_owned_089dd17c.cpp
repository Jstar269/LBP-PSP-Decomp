/* LBPMATCH module=EBOOT.BIN start=0x089dd17c end=0x089dd1c8 symbol=FUN_089dd17c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/widget_resource_cleanup.h"

extern void *DAT_08bc1aa8[];
extern "C" void FUN_089d38ec(void *);

struct Widget_089dd17c {
    void **vt;
    char pad_04[0x40];
    WidgetResource *owned;
};

extern "C" void FUN_089dd17c(Widget_089dd17c *self)
{
    self->vt = DAT_08bc1aa8;
    if (self->owned)
        self->owned->release();
    FUN_089d38ec(self);
}
