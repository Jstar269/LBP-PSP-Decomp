/* LBPMATCH module=EBOOT.BIN start=0x088c60b4 end=0x088c60ec symbol=FUN_088c60b4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/visual_item.h"

struct Transform_088c60b4 {
    float scale_x;
    char pad_04[16];
    float scale_y;
    char pad_18[40];
    int mode;
};
extern "C" void FUN_089e1a14(Transform_088c60b4 *transform, int mode, short *bounds, float x, float y);

extern "C" void FUN_088c60b4(VisualItem *item)
{
    Transform_088c60b4 *transform = (Transform_088c60b4 *)item->obj;
    if (transform) {
        float x = value(VFPU(raw)(transform->scale_x));
        float y = value(VFPU(raw)(transform->scale_y));
        FUN_089e1a14(transform, transform->mode, item->bounds, x, y);
    }
}
// VFPU(raw)(f) is lv.s alone, without the register that scalar_raw's uninitialised V4 takes.
