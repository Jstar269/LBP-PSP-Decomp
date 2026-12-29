#ifndef LBP_VISUAL_ITEM_H
#define LBP_VISUAL_ITEM_H
/* Visual item and its two selectable resources. */
#ifdef __cplusplus
extern "C" {
#endif
#include "lbp/bound_resource.h"
struct VisualItem {
    void **vtable;
    int unk_04[2];
    short bounds[2];
    int unk_10;
    void *obj;
    int unk_18, key;
    struct BoundResource *resource;
    struct BoundService *service;
    struct ItemRange { short unk_00, unk_02, unk_04, unk_06; } range;
    float unk_30;
};
struct VisualItemOwner { char unk_00[60]; unsigned char disabled; char unk_3d[3]; struct VisualItem *cur; struct BoundResource *resource, *alternate; };
extern void *DAT_08bf0380;
extern void *DAT_08bc1368[];              /* its virtual table */
extern void FUN_089e15dc(void *, struct BoundResource **, int);   /* gives the resource back to the cache */
#ifdef __cplusplus
}
#endif
#endif
