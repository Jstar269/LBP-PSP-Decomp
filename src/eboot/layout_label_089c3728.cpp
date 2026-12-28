/* LBPMATCH module=EBOOT.BIN start=0x089c3728 end=0x089c3838 symbol=FUN_089c3728 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/screen_label_089c4904.cpp; exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"
extern "C" void FUN_089d222c(ScreenLabel *, int);

extern "C" int FUN_089c3728(ScreenBuilder *self)
{
    LayoutParent *layout = static_cast<LayoutParent *>(FUN_08a9e838(104));
    FUN_0896cc58(layout);
    FUN_0896db58(layout, 1, 2, 0);
    FUN_0896dbfc(layout, 1, 2, 0);
    ScreenLabel *label = makeCaption(566);
    FUN_089d222c(label, 0);
    FUN_0896df60(layout, label, 1);
    return FUN_089c34d8(self, layout, 0, 0, 0, 0x7f000000);
}
