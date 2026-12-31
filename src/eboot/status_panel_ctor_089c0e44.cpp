/* LBPMATCH module=EBOOT.BIN start=0x089c0e44 end=0x089c10e0 symbol=_ZN11StatusPanelC1Ev lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v28, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/column_0896df60.h"
#include "lbp/status_panel_088e246c.h"
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/model_request_0887789c.h"
#include "lbp/menu_position_089b66d8.h"
#include "lbp/caption_button_089cd4c8.h"

struct Indicator_089c0e44 : BaseWidget {
    char pad_18[20];
    explicit Indicator_089c0e44(int);
};

struct StatusPanel {
    virtual ~StatusPanel();
    CaptionButton_089cd4c8 *button;
    Indicator_089c0e44 *indicator;
    ScreenLabel *label;
    LayoutParent *column;
    StatusPanel();
};

extern const unsigned short DAT_08bc0ef8[];
extern "C" {
    void FUN_089cd140(CaptionButton_089cd4c8 *, int, int);
    void FUN_089cfe9c(Indicator_089c0e44 *, int, int);
    void FUN_0896e1e8(LayoutParent *, int, int, int);
    void FUN_0896e114(LayoutParent *, int, int, int);
    void FUN_0896f85c(Dat08bf03b8 *, int, LayoutParent *);
}

StatusPanel::StatusPanel()
{
    DAT_08beed34 = this;
    {
        LabelText text(DAT_08bc0ef8);
        LabelStyle *style = DAT_08be85fc->screen_style;
        SlotResource *picture = DAT_08be85fc->icons[47];
        ModelSlot icon;
        icon.ptr = picture;
        if (icon.ptr)
            icon.ptr->retain();
        button = new CaptionButton_089cd4c8(text, style, icon, 0, 250);
    }
    LabelStyle *style = DAT_08be85fc->screen_style;
    ScreenLabel *caption = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(caption, style, 0, 0);
    label = caption;
    indicator = new Indicator_089c0e44(1);
    column = new LayoutParent;
    FUN_089cd140(button, 16, 16);
    FUN_089cfe9c(indicator, 16, 16);
    FUN_0896df60(column, reinterpret_cast<VObj *>(button), 1);
    FUN_0896df60(column, label, 1);
    FUN_0896df60(column, reinterpret_cast<VObj *>(indicator), 1);
    FUN_0896dbfc(column, 1, 3, 0);
    FUN_0896db58(column, 1, 5, 3);
    FUN_0896e1e8(column, 1, 1, 0);
    FUN_0896e114(column, 1, 1, 0);
    moveTo(reinterpret_cast<BaseWidget *>(column), 10, 10);
    FUN_0896b048(column, 0);
    FUN_0896f85c(DAT_08bf03b8, 0, column);
}
