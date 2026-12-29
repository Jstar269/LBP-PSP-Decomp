/* LBPMATCH module=EBOOT.BIN start=0x08a3d688 end=0x08a3d728 symbol=FUN_08a3d688 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }

struct Object_08a3d688 {
    char unk_00[128];
    V4 position;            /* +0x80 */
    char unk_90[516];
    float left;             /* +0x294 */
    float right;
    float bottom;
    float top;
    float offset_x;         /* +0x2a4 */
    float offset_y;
    float half_width;
    float half_height;
};

extern "C" {
void FUN_08a3d688(Object_08a3d688 *o, float half_width, float half_height)
{
    o->half_width = half_width;
    o->half_height = half_height;
    V4 x = o->position;
    V4 y = lane_y(x);
    V4 left = VFPU(vadd_s)(x, scalar(o->offset_x));
    V4 right = VFPU(vadd_s)(x, scalar_raw(o->offset_x));
    V4 bottom = VFPU(vadd_s)(y, scalar(o->offset_y));
    V4 top = VFPU(vadd_s)(y, scalar_raw(o->offset_y));
    o->left = value(VFPU(vsub_s)(left, scalar(half_width)));
    o->right = value(VFPU(vadd_s)(right, scalar_raw(half_width)));
    o->bottom = value(VFPU(vsub_s)(bottom, scalar(half_height)));
    o->top = value(VFPU(vadd_s)(top, scalar_raw(half_height)));
}
}
// Near miss, 40 words differ. What differs: retail builds every scalar twice, each in its own copy of the zero vector (S100 and S200, S210 and S020, S130 and S120, S220 and S110); ours loads the offsets straight into the lanes with `lv.s` and joins equal scalars.
// Tried without success: scalar() and scalar_raw() for the second use, the four sums named or nested, the offsets in locals, -Os and -O2.
// near miss from lane ad1229-v07 (unreviewed)
