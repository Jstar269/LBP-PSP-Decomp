/* LBPMATCH module=EBOOT.BIN start=0x089ce348 end=0x089ce408 symbol=FUN_089ce348 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/visual_item.h"

/* A visual item in nine parts, with two ranges for each part. */
struct NinePartItem_089ce348 {
    struct VisualItem item;
    int unk_34;
    int unk_38;
    short width;
    short height;
    struct ItemRange unk_40[9];
    struct ItemRange unk_88[9];
};

extern void *DAT_08bc13a8[];
extern void FUN_089cdf50(struct VisualItem *item, struct BoundResource *const *resource);

static inline void setSize(struct NinePartItem_089ce348 *self, int width, int height)
{
    self->width = width;
    self->height = height;
}

void FUN_089ce348(struct NinePartItem_089ce348 *self, struct BoundResource *const *resource, int a, int b)
{
    int i;
    struct ItemRange *range;
    FUN_089cdf50(&self->item, resource);
    self->item.vtable = DAT_08bc13a8;
    self->unk_34 = a;
    self->unk_38 = b;
    range = self->unk_40;
    for (i = 9; i != 0; i--, range++) {
        range->unk_00 = 0;
        range->unk_02 = 0;
        range->unk_04 = 0;
        range->unk_06 = 0;
    }
    range = self->unk_88;
    for (i = 9; i != 0; i--, range++) {
        range->unk_00 = 0;
        range->unk_02 = 0x7fff;
        range->unk_04 = 0x7fff;
        range->unk_06 = 0;
    }
    setSize(self, (*resource)->service->width, (*resource)->service->height);
}
