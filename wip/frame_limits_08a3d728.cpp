/* LBPMATCH module=EBOOT.BIN start=0x08a3d728 end=0x08a3d800 symbol=FUN_08a3d728 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Box_08a3d728 {
    char pad_00[128];
    V4 at;
    char pad_90[480];
    V4 corner, offset;
    int unk_290;
    float left, right, top, bottom;
    float centre_x, centre_y, half_width, half_height;
};

extern "C" void FUN_08a3d728(Box_08a3d728 *self)
{
    float centre_x = self->centre_x, centre_y = self->centre_y;
    float half_width = self->half_width, half_height = self->half_height;
    V4 at = self->at, offset = self->offset;
    V4 y = lane_y(at);
    V4 bottom = VFPU(vadd_s)(y, scalar(centre_y));
    V4 offset_y = lane_y(offset);
    V4 top = VFPU(vadd_s)(y, scalar(centre_y));
    V4 corner_y = VFPU(vadd_s)(y, offset_y);
    V4 right = VFPU(vadd_s)(at, scalar(centre_x));
    V4 left = VFPU(vadd_s)(at, scalar(centre_x));
    V4 corner_x = VFPU(vadd_s)(at, offset);
    right = VFPU(vadd_s)(right, scalar(half_width));
    left = VFPU(vsub_s)(left, scalar(half_width));
    top = VFPU(vsub_s)(top, scalar(half_height));
    bottom = VFPU(vadd_s)(bottom, scalar(half_height));
    self->left = value(left);
    self->corner = set_x(self->corner, corner_x);
    self->bottom = value(bottom);
    self->corner = set_y(self->corner, corner_y);
    self->right = value(right);
    self->top = value(top);
}
// Near miss: Far off: retail moves the same float into several vector scalars (`mtv` repeated, value kept in an FPR); GCC merges the
// scalar() built-ins here and the function is much shorter. An asm form of `mtv` was not tried on this function.
// near miss from lane ad1229-v10 (unreviewed)
