/* LBPMATCH module=EBOOT.BIN start=0x088d9460 end=0x088d94e0 symbol=FUN_088d9460 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Vec3_088d9460 {
    float x, y, z;
};
struct Table_088d9460 {
    char pad_000[328];
    struct Group {
        char pad_00[16];
        unsigned short place;
        char pad_12[6];
    } *groups;
    char pad_14c[4];
    struct Item {
        unsigned short group;
        char pad_02[38];
    } *items;
    char pad_154[12];
    struct Place {
        char pad_00[24];
        Vec3_088d9460 position;
        char pad_24[16];
    } *places;
};

/* p as a point. */
static VFPU_INLINE V4 point(const Vec3_088d9460 &p)
{
    V4 v;
    v = set_w(v, VFPU(vone_s)());
    v = VFPU(set)(v, p.x, 0);
    v = VFPU(set)(v, p.y, 1);
    return VFPU(set)(v, p.z, 2);
}

static VFPU_INLINE void load(V4 &v, const Vec3_088d9460 &p)
{
    v = set_w(v, VFPU(vone_s)());
    v = VFPU(set)(v, p.x, 0);
    v = VFPU(set)(v, p.y, 1);
    v = VFPU(set)(v, p.z, 2);
}

extern "C" void FUN_088d9460(const Table_088d9460 *o, unsigned id, V4 *out)
{
    id &= 0xffff;
    if (id == 0xffff)
        return;
    const Table_088d9460::Item &item = o->items[(unsigned short)id];
    const Vec3_088d9460 &p = o->places[o->groups[item.group].place].position;
    *out = point(p);
}
// Differs (6 instructions): v is C000 where the game has C010; everything else is equal. The 1.0 for its fourth lane is made in S000 first.
// Ruled out: other orders of the four lanes, a helper that builds the point, a helper with V4 &, a separate variable for the 1.0, an M4 row.
// near miss from lane ad1229-v05 (unreviewed)
