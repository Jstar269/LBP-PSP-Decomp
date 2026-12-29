/* LBPMATCH module=EBOOT.BIN start=0x08818580 end=0x08818664 symbol=FUN_08818580 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/scene_target_088117b0.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_w(V4 v) { V4 r; __asm__("vmov.s %x0, %w1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Source_08818580 {
    float x, y;
    char pad_08[120];
    V4 position;
    bool unk_84;
};

struct Head_08818580 {
    float x, y;
    char pad_08[120];
    union {
        V4 position;
        struct { char pad_80[4]; bool unk_84; } flag;
    };
};

struct Owner_08818580 {
    char pad_00[12];
    Head_08818580 *head;
    char pad_10[668];
    int row;
    char pad_2b0[272];
    int unk_3c0, unk_3c4;
    char pad_3c8[80];
    bool unk_418;
    SceneTarget_088117b0 *target;
};

extern "C" {
float FUN_089ece40(int);

void FUN_08818580(Owner_08818580 *o, bool place)
{
    Head_08818580 *h = o->head;
    h->flag.unk_84 = false;
    o->unk_3c0 = 0;
    o->unk_3c4 = 0;
    o->unk_418 = false;
    if (place) {
        float x = h->x, y = h->y;
        V4 at = h->position;
        V4 p, q;
        p = VFPU(set)(p, x, 0);
        p = VFPU(set)(p, y, 1);
        p = set_z(p, lane_z(at));
        p = set_w(p, lane_w(at));
        q = VFPU(set)(q, x, 0);
        q = VFPU(set)(q, y, 1);
        q = VFPU(set)(q, FUN_089ece40(o->row), 2);
        q = VFPU(set)(q, 1.0f, 3);
        o->target->vt->set_position(o->target, p, 1);
        o->target->vt->unk_f4(o->target, q, VFPU(unit0_y)());
    }
}
}
// NOT exact, 47 words differ: retail has a dead lw v0,1052(a0) and moves the floats through FPU registers.
// Tried: scalar() and scalar_raw() for the loads.
// near miss from lane ad1229-v11 (unreviewed)
