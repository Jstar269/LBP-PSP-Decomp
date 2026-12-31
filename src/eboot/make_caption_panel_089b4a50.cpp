/* LBPMATCH module=EBOOT.BIN start=0x089b4a50 end=0x089b4c28 symbol=FUN_089b4a50 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v21, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/screen_layout.h"
#include "lbp/menu_panel_08984108.h"
#include "lbp/ui_widget_089ccd68.h"

struct CaptionPanel_089b4a50 {
    char pad_00[0x58];
    IndexedSlots<MenuWidget> panels;
};

struct Link_089b4a50 {
    char pad_00[40];
    Link_089b4a50(void *, ScreenLabel *, int, int, int, int);
};

extern "C" void *FUN_089b1314(CaptionPanel_089b4a50 *, int, const short *, int);
extern "C" MenuWidget *FUN_089b3d84(CaptionPanel_089b4a50 *, Link_089b4a50 *, int, int, int);

extern "C" MenuWidget *FUN_089b4a50(CaptionPanel_089b4a50 *page)
{
    void *first = FUN_089b1314(page, 180, 0, 3);
    LabelStyle *style = DAT_08be85fc->caption_style;
    ScreenLabel *caption = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(caption, style, 0, 0);
    Link_089b4a50 *link = new Link_089b4a50(first, caption, 0, 1, 6, 0);
    MenuWidget *panel = FUN_089b3d84(page, link, 180, 210, 1);
    FUN_089d1dfc(caption, LabelText(FUN_08970dbc(DAT_08be85fc, 884)), 0);
    if (panel) {
        reinterpret_cast<UiWidget *>(panel)->set_position(280, 5);
        page->panels.set(16, panel);
        FUN_0896b048(panel, false);
    }
    return panel;
}
