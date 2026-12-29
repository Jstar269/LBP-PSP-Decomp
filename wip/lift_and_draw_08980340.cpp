/* LBPMATCH module=EBOOT.BIN start=0x08980340 end=0x089803f0 symbol=FUN_08980340 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool bss=0x08bf0610 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Marker { char pad_00[48]; V4 position; };
extern "C" {
extern int DAT_08bf05b0[];
float FUN_089ece1c(void);
void FUN_0882494c(void *drawer, V4 position, V4 size);
}
static inline V4 raised(V4 p, float by) { return set_z(p, VFPU(vadd_s)(lane_z(p), scalar(by))); }

extern "C" void FUN_08980340(Marker *m, float size)
{
    static float lift = FUN_089ece1c() * 0.5f;
    V4 sides = scalar(size);
    V4 p = m->position;
    p = set_z(p, VFPU(vadd_s)(lane_z(p), scalar(lift)));
    FUN_0882494c(DAT_08bf05b0, p, sides);
}
// Near miss: 26 words differ in place.
// Retail keeps size in $f20 across the guard call, here it goes to s2 as an integer register; the frame follows from that.
// near miss from lane ad1229-v08 (unreviewed)
