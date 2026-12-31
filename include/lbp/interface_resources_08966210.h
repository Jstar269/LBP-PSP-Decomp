#ifndef LBP_INTERFACE_RESOURCES_08966210_H
#define LBP_INTERFACE_RESOURCES_08966210_H
/* The theme in the user interface's resource table (LabelContext of screen_layout.h), and the picture widget that shows a resource. */
#include "lbp/column_0896df60.h"
#include "lbp/resource_slot.h"

#include "lbp/menu_theme.h"

/* The widget that shows a resource; visual_item.h has the same object for sources that use bound_resource.h. */
struct Picture_08966210 : LayoutItem_0896df60 {
    unsigned colour;
    int frame;
    SlotResource *resource;
    void *payload;
    char unk_28[168];

    Picture_08966210(const ResourceSlot &, int, int);

    void show(SlotResource *shown);
};
struct FrameHeap_08bf0380;
extern FrameHeap_08bf0380 *DAT_08bf0380;
extern "C" void FUN_089e15dc(FrameHeap_08bf0380 *, SlotResource **, int frame);
/* Drops the old resource once the display is done with it and takes the new one. */
inline void Picture_08966210::show(SlotResource *shown)
{
    ResourceSlot added(shown);
    FUN_089e15dc(DAT_08bf0380, &resource, frame);
    assignResource(&resource, added.ptr);
    payload = added.ptr ? added.ptr->payload : 0;
}
extern "C" void FUN_089ce348(Picture_08966210 *, const ResourceSlot &, int, int);

/* DAT_08be85fc as the static of an inline function. */
inline LabelContext *&resources() { static LabelContext *table; return table; }
#endif
