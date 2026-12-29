/* LBPMATCH module=EBOOT.BIN start=0x08915604 end=0x089156b8 symbol=FUN_08915604 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

struct Listener { char pad_00[32]; V4 position; };

extern "C" int FUN_08915604(Listener *l, float x, float y, float z)
{
    V4 position = l->position;
    float dx = value(VFPU(vsub_s)(position, scalar(x)));
    float dy = value(VFPU(vsub_s)(lane_y(position), scalar(y)));
    float dz = value(VFPU(vsub_s)(lane_z(position), scalar(z)));
    float volume = (dx * dx + dy * dy + dz * dz) * -120.0f + 1024.0f;
    if (volume > 1024.0f)
        volume = 1024.0f;
    else if (volume < 0.0f)
        volume = 0.0f;
    return (int)volume;
}
// Near miss: 35 words differ in place.
// Same operations; the three scalars sit in C020, C030, C000 in retail and in C030, C000, C020 here.
// near miss from lane ad1229-v08 (unreviewed)
