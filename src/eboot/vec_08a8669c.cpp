/* LBPMATCH module=EBOOT.BIN start=0x08a8669c end=0x08a86708 symbol=FUN_08a8669c lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/save_stream_08a55fbc.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

struct Object {
    char pad0[128];
    V4 v;
};

extern "C" {
void FUN_08a34774(Object *, SaveStream *, int);
void FUN_08954e6c(SaveCursor *, const void *, int, int);
void FUN_0895541c(SaveStream *);

void FUN_08a8669c(Object *o, SaveStream *stream)
{
    float r[3];
    FUN_08a34774(o, stream, 0x42554253);
    V4 v = o->v;
    r[0] = value(v);
    r[1] = value(lane_y(v));
    r[2] = value(lane_z(v));
    FUN_08954e6c(stream->cursor, r, 4, 3);
    FUN_0895541c(stream);
}
}
// Writes the vector as three floats to a save stream, behind the header with the tag "BUBS" (0x42554253).
