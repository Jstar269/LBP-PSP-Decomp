/* LBPMATCH module=EBOOT.BIN start=0x0881f3b8 end=0x0881f424 symbol=FUN_0881f3b8 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (31 words differ); names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Trail_0881f3b8 {
    char pad_00[36];
    char unk_24;
    char pad_25[11];
    V4 unk_30;
};
struct Object_0881f3b8 {
    float x, y;
    char pad_08[105];
    char unk_71;             /* +113 */
    char pad_72[2];
    float unk_74;            /* +116 */
    float unk_78;
    char pad_7c[132];
    Trail_0881f3b8 trail;    /* +256 */
};
struct Mode_0881f3b8 {
    char pad_00[481];
    bool unk_1e1;
};

extern "C" {
extern const Mode_0881f3b8 *DAT_08be8510;

void FUN_0881f3b8(Object_0881f3b8 *o, V4 position)
{
    Trail_0881f3b8 *trail = &o->trail;
    V4 y = lane_y(position);
    o->unk_71 = 1;
    V4 old_x = scalar(o->x);
    V4 old_y = scalar(o->y);
    V4 old = VFPU(vzero_q)();
    old = set_x(old, old_x);
    o->unk_74 = value(position);
    old = set_y(old, old_y);
    V4 d = sub2(position, old);
    o->unk_78 = value(y);
    o->x = value(position);
    o->y = value(y);
    if (!DAT_08be8510->unk_1e1) {
        trail->unk_24 = 1;
        trail->unk_30 = point2(d);
    }
}
}
// Retail stores x and y twice with sv.s (S000 and S100); GCC merges our two reads of a lane into one mfv. Ruled out: a two-float struct with a setter, copying the first pair, both profiles.
// near miss from lane ad1229-v04 (unreviewed)
