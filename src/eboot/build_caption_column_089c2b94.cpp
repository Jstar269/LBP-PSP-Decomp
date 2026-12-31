/* LBPMATCH module=EBOOT.BIN start=0x089c2b94 end=0x089c2ea4 symbol=FUN_089c2b94 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v30, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/menu_layout_089af0f8.h"
#include "lbp/panel_image_089c2b94.h"
#include "lbp/column_visual_089c2b94.h"

struct ScreenInfo_089c4b40 {
    struct Sizes { int width; };
    struct Data { char pad_00[12]; Sizes *sizes; };
    int unk_00;
    Data *data;
};

extern "C" {
    VObj *FUN_089b4444(ScreenBuilder *, int, int, int);
    VObj *FUN_089b4034(ScreenBuilder *, int, int, int);
}

extern "C" LayoutParent *FUN_089c2b94(ScreenBuilder *page)
{
    page->slots_48.init(0, 1);
    ScreenInfo_089c4b40 *screen = resources()->screen_info;
    int height = static_cast<PageTheme_089c2b94 *>(resources()->theme->data->values)->height;
    LayoutParent *column = new LayoutParent;
    VObj *first = FUN_089b4444(page, 0, 3, 1);
    VObj *second = FUN_089b4034(page, 0, 5, 0);
    PanelImage_089c2b94 *image;
    {
        ResourceSlot icon(resources()->icons[1]);
        image = static_cast<PanelImage_089c2b94 *>(FUN_08a9e838(sizeof(PanelImage_089c2b94)));
        FUN_089cf6c4(image, icon);
    }
    ScreenLabel *label = newLabel(resources()->caption_style, 0);
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(resources(), 198)), 0);
    FUN_089d222c(label, 0);
    page->labels.set(4, label);
    image->setSize(screen->data->sizes->width / 2 + 25, height);
    FUN_0896df60(column, first, 1);
    FUN_0896df60(column, second, 1);
    FUN_0896df60(column, reinterpret_cast<VObj *>(image), 1);
    FUN_0896df60(column, label, 1);
    FUN_0896dbfc(column, 1, 3, 0);
    FUN_0896db58(column, 1, 5, 1);
    return column;
}
