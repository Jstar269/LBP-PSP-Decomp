/* LBPMATCH module=EBOOT.BIN start=0x08a5bf08 end=0x08a5bf98 symbol=FUN_08a5bf08 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 copy_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %z2" : "=v"(r) : "0"(v), "v"(s)); return r; }
struct Object {
    const void *vt;
    char pad_004[476];
    V4 offset;
    V4 focus;
    unsigned char unk_200;
    int unk_204;
};

extern "C" {
extern const char DAT_08bc6730[];
extern const V4 DAT_08bf6f40;
void FUN_08a3b458(Object *, int, int);
void FUN_08a5b678(Object *);

void FUN_08a5bf08(Object *o, int a)
{
    V4 u, v;
    u = VFPU(seti)(u, 0, 0);
    u = set_y(u, u);
    u = set_w(u, u);
    v = set_x(v, u);
    v = set_y(v, u);
    FUN_08a3b458(o, a, 3);
    u = VFPU(set)(u, 1.6f, 2);
    v = set_w(v, u);
    v = copy_z(v, u);
    o->offset = u;
    o->unk_204 = 0;
    o->focus = DAT_08bf6f40;
    o->offset = v;
    o->vt = DAT_08bc6730;
    o->focus = DAT_08bf6f40;
    o->unk_200 = 0;
    FUN_08a5b678(o);
}
}
// Near miss. 35 words differ and ours is one word shorter: retail builds the vectors in the saved registers C400 and C410.
// The constructor 0x08a5bf98 has the same shape; no form was found that keeps the vectors in saved registers.
// near miss from lane ad1229-v06 (unreviewed)
