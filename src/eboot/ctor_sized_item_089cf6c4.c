/* LBPMATCH module=EBOOT.BIN start=0x089cf6c4 end=0x089cf708 symbol=FUN_089cf6c4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/visual_item.h"

/* A visual item with the size of its resource. */
struct SizedItem_089cf6c4 {
    struct VisualItem item;
    short width;
    short height;
};

extern void *DAT_08bc1428[];
extern void FUN_089cdf50(struct VisualItem *item, struct BoundResource *const *resource);

static inline void setSize(struct SizedItem_089cf6c4 *self, int width, int height)
{
    self->width = width;
    self->height = height;
}

void FUN_089cf6c4(struct SizedItem_089cf6c4 *self, struct BoundResource *const *resource)
{
    FUN_089cdf50(&self->item, resource);
    self->item.vtable = DAT_08bc1428;
    setSize(self, self->item.service->width, self->item.service->height);
}
