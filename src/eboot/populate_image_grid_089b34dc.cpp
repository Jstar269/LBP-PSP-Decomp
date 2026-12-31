/* LBPMATCH module=EBOOT.BIN start=0x089b34dc end=0x089b370c symbol=FUN_089b34dc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v24, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/menu_resize_089c2960.h"

struct GridWidget;
struct GridSection;
extern "C" {
GridSection *FUN_089d3bac(GridWidget *, unsigned);
void FUN_089d705c(GridWidget *, GridSection *, unsigned);
void FUN_089d820c(GridWidget *, MenuItem *, unsigned, int);
}

static inline void setSelectionMessage(MenuItem *item, CaptionSlot message)
{
    item->second_message = message;
}

static inline MenuItem *makeChoice(VObj *image, const CaptionSlot &message, const int &index)
{
    MenuItem *item = newMenuItem(image, message);
    if (index != -1) {
        CaptionSlot selected = FUN_088ce9d8(20004, index);
        setSelectionMessage(item, selected);
    }
    return item;
}

static inline MenuItem *makeGridChoice(VObj *image, int action, int index)
{
    CaptionSlot message = FUN_088ce9d8(20000, action);
    return makeChoice(image, message, index);
}

extern "C" GridWidget *FUN_089b34dc(GridWidget *grid, unsigned count, const ResourceSlot *images)
{
    FUN_089d705c(grid, FUN_089d3bac(grid, 0), count);
    for (unsigned i = 0; i < count; ++i) {
        VObj *image = newGridImage(images[i]);
        resizeMenuWidget(image, 32, 32);
        MenuItem *item = makeGridChoice(image, 24, i);
        FUN_089d820c(grid, item, i, 0);
    }
    return grid;
}
