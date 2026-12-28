/* LBPMATCH module=EBOOT.BIN start=0x089c6c38 end=0x089c6d70 symbol=FUN_089c6c38 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/screen_label_089c4904.cpp; exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"
extern "C" void FUN_089d1e70(ScreenLabel *, int, int);
extern "C" LayoutParent *FUN_089c6a7c(LayoutParent *, int, int, int, int);

extern "C" int FUN_089c6c38(ScreenBuilder *self, int id)
{
    LayoutParent *layout = static_cast<LayoutParent *>(FUN_08a9e838(104));
    FUN_0896cc58(layout);
    FUN_0896db58(layout, 1, 5, 0);
    FUN_0896dbfc(layout, 1, 1, 20);
    ScreenLabel *label = makeCaption(id);
    FUN_089d1e70(label, 3, 0);
    FUN_0896df60(layout, label, 1);
    LayoutParent *wrapped = FUN_089c6a7c(layout, 260, 900, 0x84d9, 0x84d1);
    return FUN_089c34d8(self, wrapped, 0, 0, 0, 0x7f000000);
}
