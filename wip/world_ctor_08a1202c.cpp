/* LBPMATCH module=EBOOT.BIN start=0x08a1202c end=0x08a12130 symbol=FUN_08a1202c lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/phys_body_08a10450.h"

static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

extern "C" {
extern const float DAT_08bc3654; /* -2.75f, the gravity */
void *FUN_08a9e838(unsigned);
void FUN_08a10664(PhysBody *, void *, int);

static inline void clear(JointVec_08a12b64 *v)
{
    v->data = 0;
    v->end = 0;
    v->cap = 0;
}

/* The world starts with the ground body and gravity along -y. */
void FUN_08a1202c(PhysWorld *o)
{
    o->vptr = DAT_08bc3528;
    JointVec_08a12b64 *v = o->joints;
    int left = 4;
    do {
        --left;
        clear(v);
        ++v;
    } while (left != 0);
    o->count = 0;
    for (int i = 0; i != 2048; ++i)
        o->bodies[i] = 0;
    V4 g;
    g = VFPU(seti)(g, 0, 0);
    g = VFPU(set)(g, DAT_08bc3654, 1);
    g = set_z(g, g);
    g = set_w(g, g);
    o->gravity = g;
    o->unk_2060 = 0.1f;
    PhysBody *ground = (PhysBody *)FUN_08a9e838(sizeof(PhysBody));
    FUN_08a10664(ground, 0, 8275);
    if (o->count < 2048)
        o->bodies[o->count++] = ground;
    o->ground = ground;
    ground->unk_18 = 0.0f;
    ground->unk_d8 = 0.0f;
    ground->unk_10 = 0.0f;
    ground->unk_d4 = 3.40282347e+38f;
    ground->unk_0c = 3.40282347e+38f;
    o->unk_2064 = 1;
    o->extra = 0;
    o->extraCount = 0;
    o->unk_206c = 0;
}
}
// Retail builds the gravity vector before it loads 0.1, ours after it; and `li v1,1` is `li v0,1` in ours. Tried: slot.py order over the last ten statements, twice; three places for unk_2060; bool and char for unk_2064.
// near miss from lane ad1229-v13 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 12 words differed in the lane
