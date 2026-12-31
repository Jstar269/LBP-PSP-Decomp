/* LBPMATCH module=EBOOT.BIN start=0x08983e04 end=0x08984108 symbol=FUN_08983e04 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v30, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/menu_icon_08983e04.h"
#include "lbp/menu_panel_08984108.h"
#include "lbp/event_message_0898871c.h"

static inline MenuIcon_08983e04 *colourIcon(SlotResource *image)
{
    // Adopt the reference after retaining the raw lookup result.
    retainResource(image);
    ResourceSlot held;
    held.ptr = image;
    return menuIcon(held);
}

struct ColourSet_08983e04 {
    struct Choice {
        const char *path;
        int value;

        MessageHandle selection() const { return FUN_08981e68(5018, value); }
    } colours[6];
};
struct GridKey_08983e04 {
    unsigned value;
    explicit GridKey_08983e04(const char *text) : value(menuName(text)) {}
};
struct GridStyle_08983e04 {
    char pad_00[36];
    float scaleX, scaleY;
};
struct MenuItem;  // menu_layout_089af0f8.h
extern "C" {
    extern const ColourSet_08983e04 DAT_08bdbc54;
    extern const int DAT_08bf3704, DAT_08bf3700, DAT_08bf36fc, DAT_08bf36f8, DAT_08bf36f4, DAT_08bf36f0;
    void FUN_089d5884(GridWidget *, short, short, short, short, GridKey_08983e04);
    void FUN_089d5bfc(GridWidget *, int, int, bool);
    GridStyle_08983e04 *FUN_08965c98();
    void FUN_089d68bc(GridWidget *, int, unsigned char);
    void FUN_089d3834(MenuItem *, MenuIcon_08983e04 *, int, const MessageHandle &, int);
    void FUN_089d820c(GridWidget *, MenuItem *, int, bool);
}
inline void *&resource_manager() { static void *manager; return manager; }

extern "C" void FUN_08983e04(MenuPanel *panel)
{
    panel->unk_24 = 7;
    ColourSet_08983e04 choices = DAT_08bdbc54;
    choices.colours[0].value = DAT_08bf3704;
    choices.colours[1].value = DAT_08bf3700;
    choices.colours[2].value = DAT_08bf36fc;
    choices.colours[3].value = DAT_08bf36f8;
    choices.colours[4].value = DAT_08bf36f4;
    choices.colours[5].value = DAT_08bf36f0;
    GridKey_08983e04 name("gas_colour");
    GridWidget *grid = static_cast<GridWidget *>(::operator new(sizeof(GridWidget)));
    FUN_089d5884(grid, 32, 32, 6, 6, name);
    FUN_089d5bfc(grid, 2, 3, true);
    GridStyle_08983e04 *style = FUN_08965c98();
    style->scaleX = 1.3f;
    style->scaleY = 1.5f;
    grid->setBackground(style);
    FUN_089d3a94(grid, true, 2);
    FUN_089d68bc(grid, 6, 0);
    for (int i = 0; i < 6; ++i) {
        MenuIcon_08983e04 *icon = colourIcon(FUN_08aaab30(resource_manager(), choices.colours[i].path));
        icon->set_size(32, 32);
        MessageHandle select = choices.colours[i].selection();
        MenuItem *item = static_cast<MenuItem *>(FUN_08a9e838(64));
        FUN_089d3834(item, icon, 11, select, 2);
        FUN_089d820c(grid, item, i, false);
    }
    FUN_08983c80(panel, FUN_08982774(panel, 222, grid, true, 0));
}
