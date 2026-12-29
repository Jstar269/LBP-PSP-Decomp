/* LBPMATCH module=EBOOT.BIN start=0x0896759c end=0x089676e4 symbol=FUN_0896759c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"
#include "lbp/visual_item.h"

struct Choice_0896759c {
    int icon;
    int text;
    bool (*enabled)(const Choice_0896759c *);
};
struct Widget_0896759c;
struct Group_0896759c {
    char unk_00[16];
    short count;
};
struct ChoiceRow_0896759c {
    int unk_00;
    ScreenLabel *label;
    VisualItem *picture;
    Widget_0896759c *panel;
    Group_0896759c *group;
    Choice_0896759c choice;
};
extern "C" void FUN_0896b048(void *, bool on);

/* The icons are resources; BoundResource is the view of them that the visual items use. */
inline BoundResource *iconResource(int number) { return reinterpret_cast<BoundResource *>(DAT_08be85fc->icons[number]); }

/* Shows the text, the icon and the state of one choice. */
extern "C" void FUN_0896759c(ChoiceRow_0896759c *self)
{
    bool enabled = self->choice.enabled(&self->choice);
    ScreenLabel *label = self->label;
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, self->choice.text)), 1);
    BoundResource *icon = iconResource(self->choice.icon);
    VisualItem *picture = self->picture;
    retainResource(icon);
    FUN_089e15dc(DAT_08bf0380, &picture->resource, picture->key);
    replaceResource(&picture->resource, icon);
    picture->service = icon ? icon->service : 0;
    if (icon)
        FUN_088050b8(icon);
    FUN_0896b048(self->panel, enabled);
    FUN_0896b048(self->group, self->group->count != 0);
}
