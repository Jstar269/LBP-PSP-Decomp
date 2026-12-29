/* LBPMATCH module=EBOOT.BIN start=0x0890f2c4 end=0x0890f364 symbol=FUN_0890f2c4 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) int cmp_lt(V4 a, V4 b) { int r; __asm__("vcmp.s LT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

static VFPU_INLINE void store(V4 *to, V4 v) { *to = v; }

struct Segment_0890f2c4 {
    V4 a;
    V4 b;
    int unk_20;
    Segment_0890f2c4 &operator=(const Segment_0890f2c4 &from)
    {
        store(&a, from.a);
        store(&b, from.b);
        unk_20 = from.unk_20;
        return *this;
    }
};

struct SegmentList_0890f2c4 {
    Segment_0890f2c4 items[64];
    unsigned int count;

    const V4 &end_a(unsigned int i) const { return items[i].a; }
    const V4 &end_b(unsigned int i) const { return items[i].b; }
};

extern "C" {
/* Drops the segments that lie below the line y = limit; the last one takes the free place. */
void FUN_0890f2c4(SegmentList_0890f2c4 *list, V4 limit)
{
    for (unsigned int i = 0; i < list->count;) {
        if ((cmp_lt(move_y(list->items[i].a), limit) & 32) && (cmp_lt(move_y(list->end_b(i)), limit) & 32))
            {
            unsigned int last = list->count - 1;
            list->count = last;
            list->items[i] = list->items[last];
            }
        else
            ++i;
    }
}
}
// Near miss, 22 words differ. What differs: retail keeps the byte offset i * 48 as a loop variable of its own and adds the base twice; ours keeps the address of the item.
// Tried without success: the condition as one test, as two tests, negated, as an inline member; items through accessors; the last index in a local; -Os and -O2.
// near miss from lane ad1229-v07 (unreviewed)
