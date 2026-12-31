/* LBPMATCH module=EBOOT.BIN start=0x089c2960 end=0x089c2b94 symbol=FUN_089c2960 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v24, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/menu_resize_089c2960.h"

extern "C" LayoutParent *FUN_089c2960(ScreenBuilder *screen)
{
    LayoutParent *column = new LayoutParent;
    VObj *image = newGridImage(ResourceSlot());
    resizeMenuWidget(image, 75, 75);
    screen->slots_38.init(0, 2);
    screen->slots_38.set(0, image);
    FUN_0896df60(column, image, 1);
    FUN_0896dbfc(column, 1, 3, 0);
    FUN_0896db58(column, 1, 3, 0);
    resizeMenuWidget(column, 75, 75);
    return column;
}
