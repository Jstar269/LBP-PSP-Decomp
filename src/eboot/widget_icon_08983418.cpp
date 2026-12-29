/* LBPMATCH module=EBOOT.BIN start=0x08983418 end=0x08983538 symbol=FUN_08983418 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08965ea0.h"
extern "C" {
#include "lbp/visual_types.h"
}

struct Icon_089ce064 : Widget_08965ea0 {
    char unk_18[28];
};

extern "C" {
void FUN_089ce064(Icon_089ce064 *, struct BoundResource *const *);
void FUN_0896b048(Widget_08965ea0 *, unsigned char);
}

static inline Icon_089ce064 *makeIcon(BoundResource *image)
{
    BoundResource *held = image;
    retainResource(image);
    Icon_089ce064 *icon = static_cast<Icon_089ce064 *>(FUN_08a9e838(sizeof(Icon_089ce064)));
    FUN_089ce064(icon, &held);
    if (held)
        FUN_088050b8(held);
    return icon;
}

extern "C" Icon_089ce064 *FUN_08983418()
{
    Icon_089ce064 *icon = makeIcon(DAT_08be85fc->icon);
    icon->resize(12, 12);
    FUN_0896b048(icon, 0);
    return icon;
}
