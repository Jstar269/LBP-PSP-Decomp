/* LBPMATCH module=EBOOT.BIN start=0x08a99a30 end=0x08a99ad8 symbol=FUN_08a99a30 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) int cmp_gt(V4 a, V4 b) { int r; __asm__("vcmp.s GT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

struct World_08a99a30;

struct Placed_08a99a30 {
    char unk_00[128];
    V4 position;            /* +0x80 */
};

struct Object_08a99a30 {
    char unk_00[400];
    int linked;             /* +0x190 */
    float unk_194;
    float unk_198;
    int first;              /* +0x19c */
    int second;
    char unk_1a4[12];
    float unk_1b0;
};

static inline bool is_greater(V4 a, V4 b) { return cmp_gt(a, b) & 32; }

/* The larger one of two scalars. */
static inline float higher(V4 a, V4 b)
{
    if (is_greater(a, b))
        return value(a);
    return value(b);
}

extern "C" {
World_08a99a30 *FUN_08a50fbc(void);
Placed_08a99a30 *FUN_08a52b38(World_08a99a30 *world, int id);
int FUN_089ecf50(float z);
float FUN_089ece58(int step);

void FUN_08a99a30(Object_08a99a30 *o)
{
    if (o->linked) {
        int first = o->first, second = o->second;
        Placed_08a99a30 *a = FUN_08a52b38(FUN_08a50fbc(), first);
        Placed_08a99a30 *b = FUN_08a52b38(FUN_08a50fbc(), second);
        V4 bz = lane_z(b->position);
        V4 az = lane_z(a->position);
        float z = is_greater(az, bz) ? value(az) : value(bz);
        float step = FUN_089ece58(FUN_089ecf50(z));
        o->unk_1b0 = step;
        o->unk_194 = step;
    }
}
}
// Near miss, 1 words differ. What differs: retail has `beqz v0` in front of the arm that reads b's z, ours `beqzl v0`; everything else is equal.
// Tried without success: int and bool predicate, `? :`, if/else in both orders, an inline higher(), an inline that returns the V4, the call in both arms, -Os and -O2.
// near miss from lane ad1229-v07 (unreviewed)
