/* LBPMATCH module=EBOOT.BIN start=0x089c6880 end=0x089c6a7c symbol=FUN_089c6880 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

extern "C" MenuItem *FUN_089c6880(int id, const CaptionSlot &message)
{
    LayoutParent *layout = new LayoutParent;
    ScreenLabel *label = newLabel(DAT_08be85fc->screen_style, 1);
    setCaption(label, id);
    FUN_089d222c(label, 0);
    {
        ResourceSlot slot(DAT_08be85fc->icons[6]);
        IconWidget *icon = static_cast<IconWidget *>(FUN_08a9e838(sizeof(IconWidget)));
        FUN_089ce348(icon, &slot, 0, 0);
        FUN_0896df60(layout, icon, 0);
    }
    FUN_0896df60(layout, label, 1);
    FUN_0896dbfc(layout, 0, 1, 0);
    FUN_0896db58(layout, 0, 1, 0);
    FUN_0896e114(layout, 1, 1, 10);
    FUN_0896e1e8(layout, 1, 1, 10);
    return newMenuItem(layout, message);
}
