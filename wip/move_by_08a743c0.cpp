/* LBPMATCH module=EBOOT.BIN start=0x08a743c0 end=0x08a74448 symbol=FUN_08a743c0 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
struct Matrix {
    V4 r[4];
    Matrix(V4 a, V4 b, V4 c, V4 d)
    {
        r[0] = a;
        r[1] = b;
        r[2] = c;
        r[3] = d;
    }
};

struct Object;

struct ObjectVtable {
    void *slots_00[23];
    const Matrix *(*matrix)(Object *);
};

struct Object {
    const ObjectVtable *vt;
};

extern "C" {
void FUN_08a72058(Object *, const Matrix *, unsigned char);

void FUN_08a743c0(Object *o, V4 by, unsigned char flag)
{
    const Matrix *from = o->vt->matrix(o);
    Matrix m(from->r[0], from->r[1], from->r[2], from->r[3]);
    V4 y = lane_y(by);
    V4 v = VFPU(vzero_q)();
    v = set_x(v, by);
    v = set_y(v, y);
    m.r[3] = m.r[3] + v;
    FUN_08a72058(o, &m, flag);
}
}
// Near miss. 13 words differ, from +0x2c: retail loads all four rows (C100 to C130) before it builds the offset, ours loads the last row first and the others after the add.
// Ruled out: the matrix as M4 union, as four V4 rows, copied by a constructor, by a setter, by a returning helper, and through four named rows.
// near miss from lane ad1229-v06 (unreviewed)
