/* LBPMATCH module=EBOOT.BIN start=0x08a3b640 end=0x08a3b6b4 symbol=FUN_08a3b640 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Camera_08a3b640;

extern "C" {
V4 FUN_08a3ad48(const Camera_08a3b640 *o, V4 v);
V4 FUN_08a3b54c(const Camera_08a3b640 *o, V4 x, V4 y, V4 z);

/* The direction from the point behind `position` on the camera's near side to `position`. */
V4 FUN_08a3b640(const Camera_08a3b640 *o, V4 position)
{
    V4 p = FUN_08a3ad48(o, position);
    p = set_z(p, VFPU(vsub_s)(lane_z(p), scalar(1.0f)));
    V4 d = VFPU(vsub_t)(position, FUN_08a3b54c(o, p, lane_y(p), lane_z(p)));
    return VFPU(vscl_t)(d, VFPU(vrsq_s)(VFPU(vdot_t)(d, d)));
}
}
// Differs (4 instructions): the copy of the returned vector comes before the 1.0 is loaded; the game has it after.
// Ruled out: the 1.0 in a variable, in a helper, by reference; the copy written out; both orders of the two lane arguments; both profiles.
// near miss from lane ad1229-v05 (unreviewed)
