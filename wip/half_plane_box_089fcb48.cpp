/* LBPMATCH module=EBOOT.BIN start=0x089fcb48 end=0x089fcc78 symbol=FUN_089fcb48 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
#include "lbp/vfpu_words_08a095dc.h"

struct HalfPlane_089fcb48 {
    char pad_00[144];
    V4 low, high;
    char pad_b0[80];
    V4 normal, centre;
};

static VFPU_INLINE V4 flat(V4 p)
{
    V4 v = VFPU(vzero_q)();
    v = set_x(v, p);
    return set_y(v, lane_y(p));
}

extern "C" {
extern float DAT_08bf3a70;

void FUN_089fcb48(HalfPlane_089fcb48 *plane)
{
    V4 far = scalar(10000.0f);
    V4 normal = plane->normal;
    V4 back = point2(scale2(normal, far));
    V4 along = VFPU(vzero_q)();
    along = set_x(along, VFPU(vneg_s)(lane_y(normal)));
    along = set_y(along, normal);
    V4 left = point2(scale2(along, scalar_copy(far)));
    V4 right = point2(scale2(along, scalar_copy(far)));
    V4 centre = plane->centre;
    V4 low = VFPU(splat)(scalar(3.40282347e+38f));
    plane->low = low;
    V4 high = VFPU(splat)(scalar(DAT_08bf3a70));
    V4 corner = flat(centre);
    high = VFPU(vmax_q)(high, corner);
    low = VFPU(vmin_q)(low, corner);
    corner = flat(point2(sub2(centre, back)));
    high = VFPU(vmax_q)(high, corner);
    low = VFPU(vmin_q)(low, corner);
    corner = flat(point2(sub2(centre, left)));
    high = VFPU(vmax_q)(high, corner);
    low = VFPU(vmin_q)(low, corner);
    corner = flat(point2(add2(centre, right)));
    high = VFPU(vmax_q)(high, corner);
    low = VFPU(vmin_q)(low, corner);
    plane->low = low;
    plane->high = high;
}
}
// differs: order and registers of the scalar copies.
// ruled out: copied scalars for the two sides, flat corners as a function.
// near miss from lane ad1229-v15 (unreviewed)
