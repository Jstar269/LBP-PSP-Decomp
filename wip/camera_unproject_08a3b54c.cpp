/* LBPMATCH module=EBOOT.BIN start=0x08a3b54c end=0x08a3b640 symbol=FUN_08a3b54c lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/camera_08a3b364.h"

static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }

extern "C" float FUN_08b84388(float);

extern "C" V4 FUN_08a3b54c(const Camera *self, V4 x, V4 y, V4 depth)
{
    V4 slope = scalar(FUN_08b84388(self->fieldOfView * 0.0174532905f * 0.5f));
    Display *display = FUN_089ecaa8();
    V4 px = VFPU(vmul_s)(slope, VFPU(vabs_s)(depth));
    V4 py = VFPU(vmul_s)(slope, VFPU(vabs_s)(depth));
    px = VFPU(vmul_s)(px, x);
    py = VFPU(vmul_s)(py, y);
    px = VFPU(vmul_s)(px, VFPU(set)(px, display->aspect, 0));
    M4 inverse;
    FUN_08adac0c(&inverse, &self->view);
    V4 point;
    FUN_0880bac8(&point, px, py, depth);
    return VFPU(vhtfm4_q)(inverse, one_w(point));
}
//
// 54 of 61 words. Retail keeps two copies of the slope and of the absolute depth, the matrix is in E100 and the result is computed in C000.
// near miss from lane ad1229-v12 (unreviewed)
