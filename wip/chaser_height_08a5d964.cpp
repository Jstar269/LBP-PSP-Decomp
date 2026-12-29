/* LBPMATCH module=EBOOT.BIN start=0x08a5d964 end=0x08a5da60 symbol=FUN_08a5d964 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/chaser_08a5d870.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 pick_lane(V4 v, int m) { V4 r; __asm__("mtvc %2, $131\n\tvcmovt.s %x0, %x1, 0\n\tvcmovt.s %x0, %y1, 1\n\tvcmovt.s %x0, %z1, 2\n\tvcmovt.s %x0, %w1, 3" : "=&v"(r) : "v"(v), "d"(m)); return r; }

extern "C" const float DAT_08bdc3dc;

extern "C" float FUN_08a5d964(const Chaser *self, bool right)
{
    float limit = right ? DAT_08bdc3dc * 0.0174532905f : DAT_08bdc3dc * -0.0174532905f;
    float angle = limit + value(pick_lane(self->angles, 1));
    V4 position = self->position;
    V4 z = lane_z(position);
    V4 target = self->target->position;
    V4 depth = lane_z(target);
    depth = VFPU(vsub_s)(depth, z);
    target = move_y(target);
    position = move_y(position);
    float edge = FUN_08b842a8(angle);
    V4 offset = VFPU(vsub_s)(position, target);
    edge *= value(depth);
    edge /= FUN_08b842a8(1.57079637f - angle);
    return value(VFPU(vsub_s)(scalar(edge), offset));
}
//
// 62 of 63 words. The same difference as chaser_side_08a5d870.
// near miss from lane ad1229-v12 (unreviewed)
