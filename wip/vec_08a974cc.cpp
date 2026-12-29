/* LBPMATCH module=EBOOT.BIN start=0x08a974cc end=0x08a97544 symbol=FUN_08a974cc lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* MATCH-PENDING matching idiom: the volatile on the assembly only keeps its order. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). vf2iz has no function in lbp/vfpu.h and is written the same way, with the mfv that reads a converted lane. */
#include "lbp/vfpu.h"

struct Source_08a974cc {
    V4 position;    /* lane w: the first index */
    V4 unk_10, unk_20;
};
union IndexPair_08a974cc {
    unsigned all;
    struct {
        unsigned a : 16, b : 16;
    } part;
};
union Bytes_08a974cc {
    unsigned all;
    struct {
        unsigned x : 8, y : 8, z : 8, w : 8;
    } part;
};
struct Vertex_08a974cc {
    IndexPair_08a974cc ids;
    Bytes_08a974cc color, normal;
    float position[3];
};
static inline __attribute__((always_inline)) V4 to_int_w(V4 v) { V4 r; __asm__ volatile("vf2iz.s %w0, %w1, 0" : "=v"(r) : "0"(v)); return r; }
static inline __attribute__((always_inline)) V4 to_int(V4 v) { V4 r; __asm__ volatile("vf2iz.q %0.q, %1.q, 0" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) int int_x(V4 v) { int r; __asm__ volatile("mfv %0, %x1" : "=d"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) int int_y(V4 v) { int r; __asm__ volatile("mfv %0, %y1" : "=d"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) int int_z(V4 v) { int r; __asm__ volatile("mfv %0, %z1" : "=d"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) int int_w(V4 v) { int r; __asm__ volatile("mfv %0, %w1" : "=d"(r) : "v"(v)); return r; }

extern "C" Vertex_08a974cc *FUN_08a974cc(const Source_08a974cc *in, Vertex_08a974cc *out)
{
    V4 p = in->position;
    V4 q = in->unk_10;
    V4 c = in->unk_20;
    out->position[0] = VFPU(get)(p, 0);
    out->position[1] = VFPU(get)(p, 1);
    out->position[2] = VFPU(get)(p, 2);
    p = to_int_w(p);
    q = to_int(q);
    c = to_int(c);
    IndexPair_08a974cc ids;
    ids.all = int_w(p);
    ids.part.b = int_w(q);
    out->ids = ids;
    Bytes_08a974cc n;
    n.all = int_x(q);
    n.part.y = int_y(q);
    n.part.z = int_z(q);
    out->normal = n;
    Bytes_08a974cc k;
    k.all = int_x(c);
    k.part.y = int_y(c);
    k.part.z = int_z(c);
    k.part.w = int_w(c);
    out->color = k;
    ++out;
    return out;
}
// Differs (26 instructions): the game copies the output pointer to v0 at the top and packs the ids first.
// Ruled out: a volatile output, other orders of the lane reads.
// near miss from lane ad1229-v05 (unreviewed)
