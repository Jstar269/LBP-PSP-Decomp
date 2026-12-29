/* LBPMATCH module=EBOOT.BIN start=0x08a22230 end=0x08a22254 symbol=FUN_08a22230 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/draw_vertex_08a22230.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

extern "C" void FUN_08a22230(DrawVertex_08a22230 *self, int c, float a, float b, V4 v)
{
    self->unk_00 = a;
    self->unk_04 = b;
    self->unk_08 = c;
    self->x = value(v);
    self->y = value(lane_y(v));
    self->z = value(lane_z(v));
}
