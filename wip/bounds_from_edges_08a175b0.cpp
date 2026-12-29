/* LBPMATCH module=EBOOT.BIN start=0x08a175b0 end=0x08a1763c symbol=FUN_08a175b0 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 zero_x(V4 v) { V4 r; __asm__("vzero.s %x0" : "=v"(r) : "0"(v)); return r; }
static VFPU_INLINE V4 scalar_z(float f) { V4 u; u = zero_x(u); return VFPU(set)(u, f, 0); }
struct Edge {
    int unk_00;
    float value;
};

struct BoundsAxis {
    Edge first;
    Edge edges[1];
};

struct Axes {
    BoundsAxis *x, *y;
};

struct Proxy {
    char pad_00[12];
    unsigned short min_x, min_y, max_x, max_y;
};

static inline void set_lane_x(V4 &v, V4 s) { v = set_x(v, s); }
static inline void set_lane_y(V4 &v, V4 s) { v = set_y(v, s); }

extern "C" void FUN_08a175b0(const Axes *axes, const Proxy *p, V4 *min, V4 *max)
{
    set_lane_x(*min, scalar_z(axes->x->edges[p->min_x].value));
    set_lane_x(*max, scalar_z(axes->x->edges[p->max_x].value));
    set_lane_y(*min, scalar_z(axes->y->edges[p->min_y].value));
    set_lane_y(*max, scalar_z(axes->y->edges[p->max_y].value));
}
// Near miss. 25 words differ, from +0xc: retail builds one zero scalar and copies it for each lane load, ours clears a new one each time.
// Ruled out: named scalars first (30 and 31 words), the scalar from a float parameter by value and by const reference, Os and O2.
// near miss from lane ad1229-v06 (unreviewed)
