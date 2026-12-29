/* LBPMATCH module=EBOOT.BIN start=0x08a67b28 end=0x08a67c04 symbol=FUN_08a67b28 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Follower_08a67b28 {
    char pad_00[496];
    V4 position;
};

struct Body_08a67b28;
struct BodyVt_08a67b28 {
    void *unk_00[22];
    void (*moved)(Body_08a67b28 *);
};

struct Body_08a67b28 {
    const BodyVt_08a67b28 *vt;
    char pad_04[76];
    M4 matrix;
    char pad_90[416 - 16];
    char pad_220[16];
    bool placed;
    char pad_231[223];
    V4 offset;
    Follower_08a67b28 *follower;

    void set_matrix(const M4 *m, bool tell)
    {
        matrix = *m;
        if (tell)
            vt->moved(this);
        placed = true;
    }
};

extern "C" {
void FUN_08a5b678(Follower_08a67b28 *);

void FUN_08a67b28(Body_08a67b28 *o, const M4 *m, bool tell)
{
    o->set_matrix(m, tell);
    V4 z = VFPU(vzero_s)(), x = z, y = z;
    Follower_08a67b28 *f = o->follower;
    if (f) {
        V4 d = o->offset;
        V4 p = ((const V4 *)&o->matrix)[3];
        V4 dy = lane_y(d);
        V4 py = lane_y(p);
        V4 sx = VFPU(vadd_s)(p, d);
        V4 sy = VFPU(vadd_s)(py, dy);
        x = set_x(x, sx);
        y = set_x(y, sy);
        f->position = set_x(f->position, x);
        f->position = set_y(f->position, y);
        FUN_08a5b678(f);
    }
}
}
// NOT exact, 40 words differ: retail stores the position twice (after x and after y); ours drops the first store (4 words short).
// Tried: setters by value and by reference.
// near miss from lane ad1229-v11 (unreviewed)
