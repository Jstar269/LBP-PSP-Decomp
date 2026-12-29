/* LBPMATCH module=EBOOT.BIN start=0x08a10450 end=0x08a10554 symbol=FUN_08a10450 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/phys_body_08a10450.h"

/* A vector or a matrix and its floats. */
union Lanes_08a10450 {
    M4 m;
    V4 v;
    float f[16];
};

static inline void copy(V4 &to, const V4 &from) { reinterpret_cast<Lanes_08a10450 &>(to).v = reinterpret_cast<const Lanes_08a10450 &>(from).v; }
static inline void clear(V4 &to, V4 zero) { reinterpret_cast<Lanes_08a10450 &>(to).v = zero; }

extern "C" {
/* A copy of the body for another shape. */
void FUN_08a10450(PhysBody *o, const PhysBody *from, PhysShape *shape)
{
    o->unk_0c = from->unk_0c;
    o->unk_10 = from->unk_10;
    o->unk_14 = from->unk_14;
    o->unk_18 = from->unk_18;
    o->unk_ec = from->unk_ec;
    o->unk_1c = from->unk_1c;
    o->spin = from->spin;
    o->unk_24 = from->unk_24;
    reinterpret_cast<Lanes_08a10450 &>(o->frame).m = reinterpret_cast<const Lanes_08a10450 &>(from->frame).m;
    copy(o->velocity, from->velocity);
    o->flags = from->flags;
    o->unk_08 = from->unk_08;
    o->shape = shape;
    copy(o->unk_80, from->unk_80);
    V4 zero = VFPU(vzero_q)();
    clear(o->unk_90, zero);
    clear(o->unk_a0, zero);
    o->unk_b0 = 0;
    o->unk_b4_0 = from->unk_b4_0;
    o->unk_b4_1 = from->unk_b4_1;
    copy(o->unk_c0, from->unk_c0);
    o->unk_d0 = from->unk_d0;
    o->unk_d4 = from->unk_d4;
    o->unk_d8 = from->unk_d8;
    o->unk_e0 = from->unk_e0;
    o->unk_dc = from->unk_dc;
    o->unk_e4 = from->unk_e4;
    o->unk_e8 = from->unk_e8;
    clear(o->unk_100, zero);
    o->unk_f0 = from->unk_f0;

}
}
// Registers and one int store: retail copies velocity and unk_80 both through C000, ours the first one through C100, because the load moves above the stores of the frame.
// Tried: plain members, one union for vector and floats, one union for matrix, vector and floats, five places for the three words, slot.py order over 12 statements.
// The union casts are there only for the order (float and vector copies do not pass each other in retail): mark them MATCH-PENDING if this is ever finished.
// near miss from lane ad1229-v13 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 12 words differed in the lane
