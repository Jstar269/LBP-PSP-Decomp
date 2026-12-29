/* LBPMATCH module=EBOOT.BIN start=0x08a444f8 end=0x08a445f4 symbol=FUN_08a444f8 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 pick_lane(V4 v, int m) { V4 r; __asm__("mtvc %2, $131\n\tvcmovt.s %x0, %x1, 0\n\tvcmovt.s %x0, %y1, 1\n\tvcmovt.s %x0, %z1, 2\n\tvcmovt.s %x0, %w1, 3" : "=&v"(r) : "v"(v), "d"(m)); return r; }

struct Touch_08a444f8;

struct Pair_08a444f8 {
    char unk_00[4];
    int id;
    char unk_08[40];
    V4 normal;
};

struct Body_08a444f8 {
    char unk_00[64];
    int id;
};

struct Tracker_08a444f8 {
    int unk_00;
    bool unk_04;
    char unk_05[83];
    bool unk_58;
};

struct TrackerList_08a444f8;

extern "C" {
extern const float DAT_08bc5480;
extern TrackerList_08a444f8 *DAT_08bf6d90;
Tracker_08a444f8 *FUN_08a441f4(TrackerList_08a444f8 *, Body_08a444f8 *);
void FUN_08a70c6c(Pair_08a444f8 *, Body_08a444f8 *, Body_08a444f8 *, bool);
}

extern "C" void FUN_08a444f8(Pair_08a444f8 *pair, Body_08a444f8 *body, Body_08a444f8 *other, bool flag)
{
    Tracker_08a444f8 *tracker = FUN_08a441f4(DAT_08bf6d90, body);
    if (tracker) {
        float x = value(pick_lane(pair->normal, 1));
        if (body->id == pair->id)
            x = -x;
        if ((x > 0.02f && !tracker->unk_04) || (x < -DAT_08bc5480 && tracker->unk_04))
            tracker->unk_58 = true;
    }
    FUN_08a70c6c(pair, body, other, flag);
}
