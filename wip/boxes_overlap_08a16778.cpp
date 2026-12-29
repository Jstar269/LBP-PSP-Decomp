/* LBPMATCH module=EBOOT.BIN start=0x08a16778 end=0x08a16834 symbol=FUN_08a16778 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }

struct AxisEnd_08a16778 {
    int unk_00;
    float value;
};

struct Axis_08a16778 {
    char unk_00[8];
    AxisEnd_08a16778 ends[1];
};

struct Axes_08a16778 {
    Axis_08a16778 *x;
    Axis_08a16778 *y;
};

struct Box_08a16778 {
    char unk_00[12];
    unsigned short low_x, low_y;
    unsigned short high_x, high_y;
};

struct Point_08a16778 {
    float x, y;

    Point_08a16778(float px, float py) : x(px), y(py) {}
};

static inline bool apart(const Axis_08a16778 *axis, unsigned high_index, unsigned low_index, float low, float high)
{
    return axis->ends[high_index].value <= low || high <= axis->ends[low_index].value;
}

extern "C" int FUN_08a16778(const Axes_08a16778 *o, const Box_08a16778 *box, V4 low, V4 high)
{
    Point_08a16778 from(value(low), value(lane_y(low)));
    Point_08a16778 to(value(high), value(lane_y(high)));
    bool x = !apart(o->x, box->high_x, box->low_x, from.x, to.x);
    bool y = !apart(o->y, box->high_y, box->low_y, from.y, to.y);
    return x & y;
}
// near miss: 47 words differ. Retail reads all four lanes first and sets each flag to 1 before its comparisons, with the 0 out of line.
// Ruled out: && and &, inline apart(), flags set by if with 1 or with 0 as the first value, -O2 and -Os.
// near miss from lane ad1229-v09 (unreviewed)
