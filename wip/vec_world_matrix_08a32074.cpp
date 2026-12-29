/* LBPMATCH module=EBOOT.BIN start=0x08a32074 end=0x08a32194 symbol=FUN_08a32074 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }

struct Rows_08a32074 {
    union {
        M4 m;
        V4 r[4];
    };
};
struct Node_08a32074 {
    char unk_00[80];
    Rows_08a32074 parent;
    char unk_90[160];
    Rows_08a32074 local;
    char unk_170[32];
    Rows_08a32074 offset;
    char unk_1d0[16];
    V4 scale;
    Rows_08a32074 world;
    unsigned char dirty;
};

static inline Rows_08a32074 multiply(const Rows_08a32074 &a, const Rows_08a32074 &b)
{
    Rows_08a32074 turn, out;
    turn.m = a.m;
    turn.r[3] = VFPU(vzero_q)();
    out.r[0] = VFPU(vtfm4_q)(turn.m, b.r[0]);
    out.r[1] = VFPU(vtfm4_q)(turn.m, b.r[1]);
    out.r[2] = VFPU(vtfm4_q)(turn.m, b.r[2]);
    out.r[3] = VFPU(vtfm4_q)(turn.m, b.r[3]) + a.r[3];
    return out;
}

extern "C" Rows_08a32074 FUN_08a32074(Node_08a32074 *self)
{
    if (self->dirty) {
        self->dirty = 0;
        self->world = multiply(self->parent, multiply(self->local, self->offset));
        V4 sx = self->scale;
        V4 sy = lane_y(sx);
        self->world.r[0] = VFPU(vscl_q)(self->world.r[0], sx);
        self->world.r[1] = VFPU(vscl_q)(self->world.r[1], sy);
        self->world.r[2] = VFPU(vscl_q)(self->world.r[2], move_z(self->scale));
    }
    return self->world;
}
// Differs: the Rows struct is copied by words here, with lv.q in retail.
// near miss from lane ad1229-v14 (unreviewed)
