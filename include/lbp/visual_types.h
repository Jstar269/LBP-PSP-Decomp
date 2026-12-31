#ifndef LBP_VISUAL_TYPES_H
#define LBP_VISUAL_TYPES_H
/* Visual resource handles, colour channels and style parameters. */
#include "lbp/bound_resource.h"
struct VisualParams {
    int unk_00;
    char unk_04[12];
    unsigned red, green, blue, alpha;
    int unk_20;
    short size;
    char unk_26[18];
    short extent;
    char unk_3a[2];
    short unk_3c;
};
struct VisualData { int unk_00[2]; float *values; struct VisualParams *params; };
struct VisualHandle { int unk_00; struct VisualData *data; };
struct VisualContext {
    char unk_00[24];
    struct BoundResource *ref;
    char unk_1c[56];
    struct BoundResource *icon;     /* +0x54 */
    char unk_58[580];
    int region;
    char unk_2a0[12];
    struct VisualHandle *primary, *secondary;
    struct MenuPanelStyle *panelStyle; /* lbp/menu_resources_089b3d84.h */
    struct MenuBoxStyle *boxStyle;
};
extern struct VisualContext *DAT_08be85fc;
extern void *FUN_08a9e838(int);
extern void FUN_089ce348(void *, struct BoundResource **, int, int);

static inline unsigned visualColor(struct VisualParams *p)
{
    return (p->alpha << 24) + (p->blue << 16) + (p->green << 8) + p->red;
}
static inline void *makeVisual(struct BoundResource *ref)
{
    struct BoundResource *tmp = ref;
    retainResource(ref);
    void *visual = FUN_08a9e838(208);
    FUN_089ce348(visual, &tmp, 0, 0);
    if (tmp) FUN_088050b8(tmp);
    return visual;
}
#endif
