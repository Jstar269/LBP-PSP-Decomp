/* LBPMATCH module=EBOOT.BIN start=0x08814a08 end=0x08814b04 symbol=FUN_08814a08 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/camera_08a3b364.h"

static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 copy_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %z2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Marker_08814a08 {
    float x, y;
    char unk_08[88];
    V4 position;
    char unk_70[12];
    Camera *camera;
};

extern "C" void FUN_08814a08(const Marker_08814a08 *self, V4 *out, float *screenX, float *screenY)
{
    V4 point;
    V4 y = scalar(self->y);
    V4 x = scalar(self->x);
    V4 z = move_z(self->position);
    FUN_0880bac8(&point, x, y, z);
    V4 p = FUN_08a3ad48(self->camera, point);
    V4 high = scalar(1.0f);
    high = VFPU(seti)(high, 0, 2);
    V4 low = scalar(-1.0f);
    high = set_y(high, high);
    low = copy_z(low, high);
    V4 sx = set_x(VFPU(vzero_s)(), high);
    low = set_y(low, low);
    *out = p;
    p = VFPU(vmin_t)(p, high);
    p = VFPU(vmax_t)(p, low);
    V4 sy = scalar(1.0f);
    sx = VFPU(vadd_s)(sx, p);
    *out = p;
    sx = VFPU(vmul_s)(sx, VFPU(set)(sx, 240.0f, 0));
    *screenX = value(sx);
    sy = VFPU(vadd_s)(sy, move_y(*out));
    sy = VFPU(vmul_s)(sy, VFPU(set)(sy, 136.0f, 0));
    *screenY = value(sy);
}
//
// 62 of 63 words. Retail copies the zero kept in C400 into C010, C020 and C030 and uses C400 for the last value; ours clears them again.
// near miss from lane ad1229-v12 (unreviewed)
