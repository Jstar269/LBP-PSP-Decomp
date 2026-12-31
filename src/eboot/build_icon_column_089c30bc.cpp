/* LBPMATCH module=EBOOT.BIN start=0x089c30bc end=0x089c3300 symbol=FUN_089c30bc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v24, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/menu_resize_089c2960.h"

struct ScreenInfo_089c4b40 {
    int unk_00;
    struct Data {
        char pad_00[12];
        struct Values { int width; } *values;
    } *data;
};
struct ThemeMetrics_089c30bc : ThemeValues {
    char pad_40[16];
    short height;
};
struct Icon_089c30bc : VObj {
    char pad_04[52];
};
extern "C" void FUN_089cf6c4(Icon_089c30bc *, const ResourceSlot &);

extern "C" ChoiceItem *FUN_089c30bc()
{
    Icon_089c30bc *icon;
    {
        ResourceSlot resource(DAT_08be85fc->icons[1]);
        icon = static_cast<Icon_089c30bc *>(FUN_08a9e838(sizeof(Icon_089c30bc)));
        FUN_089cf6c4(icon, resource);
    }
    LayoutParent *column = new LayoutParent;
    ChoiceItem *frame = reinterpret_cast<ChoiceItem *>(newLayoutItem(column, 2));
    int width = DAT_08be85fc->screen_info->data->values->width - 20;
    short height = static_cast<ThemeMetrics_089c30bc *>(DAT_08be85fc->theme->data->values)->height;
    resizeMenuWidget(icon, width, height);
    FUN_0896df60(column, newSpacer(0, 1), 1);
    FUN_0896df60(column, icon, 1);
    FUN_0896df60(column, newSpacer(0, 1), 1);
    FUN_0896dbfc(column, 1, 2, 0);
    FUN_0896db58(column, 1, 5, 2);
    FUN_0896e114(column, 1, 1, 0);
    FUN_0896e1e8(column, 1, 1, 0);
    frame->addState(0x400);
    return frame;
}
