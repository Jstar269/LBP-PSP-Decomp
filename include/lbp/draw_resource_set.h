#ifndef LBP_DRAW_RESOURCE_SET_H
#define LBP_DRAW_RESOURCE_SET_H
/* Drawing scale and seven resource slots. */
#include "lbp/resource_slot.h"
struct DrawResourceSet {
    char pad[588];
    float scale;
#ifdef __cplusplus
    ResourceSlot slots[7];
#else
    SlotResource *slots[7];
#endif
};
extern struct DrawResourceSet *DAT_08bee648;
#endif
