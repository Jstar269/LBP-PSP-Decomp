/* LBPMATCH module=EBOOT.BIN start=0x08968940 end=0x08968c3c symbol=FUN_08968940 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v30, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/interface_resources_08966210.h"
#include "lbp/widget_base_08973bc8.h"
#include "lbp/status_panel_08968940.h"
#include "lbp/column_visual_089c2b94.h"

struct StatusColumn_08968940 : LayoutParent {
    ListLink items;
};
extern "C" float FUN_08966c28(float);
extern "C" void FUN_089e9030(StatusColumn_08968940 *);
extern "C" void FUN_0896879c(StatusPanel_08968940 *);

extern "C" void FUN_08968940(StatusPanel_08968940 *panel)
{
    panel->curve = FUN_08966c28;
    panel->column = new LayoutParent;
    LayoutParent *row = new LayoutParent;
    StatusColumn_08968940 *status = static_cast<StatusColumn_08968940 *>(FUN_08a9e838(sizeof(StatusColumn_08968940)));
    FUN_089e9030(status);
    panel->status = status;
    FUN_0896df60(row, status, 1);
    {
        ResourceSlot image(resources()->icons[3]);
        Picture_08966210 *picture = static_cast<Picture_08966210 *>(FUN_08a9e838(sizeof(Picture_08966210)));
        FUN_089ce348(picture, image, 1, 0);
        FUN_0896df60(row, picture, 0);
    }
    reinterpret_cast<BaseWidget *>(panel->status)->setSize(0, 24);
    FUN_0896e1e8(panel->status, 1, 1, 0);
    FUN_0896dbfc(panel->status, 1, 5, 10);
    panel->status->flags |= 0x400;
    FUN_0896e1e8(row, 1, 1, 6);
    FUN_0896e114(row, 1, 1, 1);
    FUN_0896dbfc(row, 0, 1, 0);
    FUN_0896db58(row, 0, 1, 0);
    FUN_0896df60(panel->column, row, 1);
    reinterpret_cast<BaseWidget *>(panel->column)->setSize(480, 0);
    FUN_0896e114(panel->column, 1, 1, 0);
    FUN_0896dbfc(panel->column, 1, 2, 0);
    FUN_0896879c(panel);
}
