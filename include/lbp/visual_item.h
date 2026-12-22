#ifndef LBP_VISUAL_ITEM_H
#define LBP_VISUAL_ITEM_H
/* Visual item and its two selectable resources. */
#ifdef __cplusplus
extern "C" {
#endif
#include "lbp/bound_resource.h"
struct VisualItem {
    int unk_00[3];
    short bounds[2];
    int unk_10;
    void *obj;
    int unk_18, key;
    struct BoundResource *resource;
    struct BoundService *service;
};
struct VisualItemOwner { char unk_00[60]; unsigned char disabled; char unk_3d[3]; struct VisualItem *cur; struct BoundResource *resource, *alternate; };
extern void *DAT_08bf0380;
extern void FUN_089e15dc(void *, struct BoundResource **, int);
#ifdef __cplusplus
}
#endif
#endif
