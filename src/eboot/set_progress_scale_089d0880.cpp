/* LBPMATCH module=EBOOT.BIN start=0x089d0880 end=0x089d0930 symbol=FUN_089d0880 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"
struct ProgressBar_089d0880 { char unk_00[108]; TbChild *bar; };
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_089e1a14(float, float, TbTransform *, int, TbBounds *);
extern "C" void FUN_089e1b90(TbTransform *, int, TbBounds *, float, float);
extern "C" void FUN_089d0798(ProgressBar_089d0880 *, float);

static inline void setScale(TbChild *item, float x, float y, int mode)
{
    if (item->transform) {
        FUN_089e1a14(x, y, item->transform, mode, &item->bounds);
    } else {
        TbTransform *transform = static_cast<TbTransform *>(FUN_08a9e838(80));
        FUN_089e1b90(transform, mode, &item->bounds, x, y);
        item->transform = transform;
    }
}

extern "C" void FUN_089d0880(ProgressBar_089d0880 *self, float progress)
{
    setScale(self->bar, progress, 1.0f, 0);
    FUN_089d0798(self, progress);
}
