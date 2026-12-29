/* LBPMATCH module=EBOOT.BIN start=0x089c4b40 end=0x089c4d14 symbol=FUN_089c4b40 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dialog_choices.h"
#include "lbp/resource_slot.h"

struct Metrics_089c4b40 {
    int max_width;
};
struct MetricsBox_089c4b40 {
    char unk_00[12];
    Metrics_089c4b40 *metrics;
};
struct ScreenInfo_089c4b40 {
    int unk_00;
    MetricsBox_089c4b40 *box;
};
struct Effect_089c4b40 {
    char unk_00[208];
};
struct EffectItem_089c4b40 {
    char unk_00[64];
    ScreenLabel *label;
    char unk_44[12];
};
extern "C" {
    LayoutParent *FUN_089c22ec(int);
    void FUN_089dd330(EffectItem_089c4b40 *made, LayoutParent *parent, int, const CaptionSlot &choice, int);
    void FUN_089ce348(Effect_089c4b40 *made, const ResourceSlot &resource, int, int);
    void FUN_089dd240(EffectItem_089c4b40 *item, Effect_089c4b40 *effect);
}

inline Effect_089c4b40 *makeEffect(const ResourceSlot &resource)
{
    Effect_089c4b40 *effect = static_cast<Effect_089c4b40 *>(FUN_08a9e838(sizeof(Effect_089c4b40)));
    FUN_089ce348(effect, resource, 0, 0);
    return effect;
}

/* Makes an item with a caption and an effect made from the third shared picture. */
extern "C" EffectItem_089c4b40 *FUN_089c4b40(int caption, const CaptionSlot &choice)
{
    ScreenInfo_089c4b40 *info = DAT_08be85fc->screen_info;
    LayoutParent *parent = FUN_089c22ec(0);
    LabelStyle *style = DAT_08be85fc->screen_style;
    ScreenLabel *label = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(label, style, 1, 0);
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, caption)), 0);
    FUN_089d299c(label, info->box->metrics->max_width - 70, 1, 0);
    FUN_0896df60(parent, label, 1);
    EffectItem_089c4b40 *item;
    {
        CaptionSlot kept(choice);
        item = static_cast<EffectItem_089c4b40 *>(FUN_08a9e838(sizeof(EffectItem_089c4b40)));
        FUN_089dd330(item, parent, 11, kept, 2);
    }
    FUN_089dd240(item, makeEffect(ResourceSlot(DAT_08be85fc->icons[2])));
    item->label = label;
    return item;
}
