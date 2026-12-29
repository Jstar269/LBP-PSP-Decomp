/* LBPMATCH module=EBOOT.BIN start=0x08a1763c end=0x08a17760 symbol=FUN_08a1763c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Edge_08a1763c {
    int id;
    float at;
};
struct Axis_08a1763c {
    int unk_00[2];
    Edge_08a1763c edges[1];
};
struct Sweep_08a1763c {
    const Axis_08a1763c *x, *y;
};
struct Proxy_08a1763c {
    int unk_00[3];
    unsigned short lo_x, lo_y, hi_x, hi_y;
};

static inline V4 vec2(V4 x, V4 y)
{
    V4 v = VFPU(vzero_q)();
    v = set_x(v, x);
    v = set_y(v, y);
    return v;
}

extern "C" int FUN_08a1763c(const Sweep_08a1763c *self, const Proxy_08a1763c *a, const Proxy_08a1763c *b)
{
    const Axis_08a1763c *x = self->x, *y = self->y;
    V4 lx = scalar(x->edges[b->lo_x].at);
    V4 ly = scalar(y->edges[b->lo_y].at);
    V4 lo = vec2(lx, ly);
    float lo_y = value(lane_y(lo));
    float lo_x = value(lo);
    
    V4 hx = scalar(x->edges[b->hi_x].at);
    V4 hy = scalar(y->edges[b->hi_y].at);
    V4 hi = vec2(hx, hy);
    float hi_y = value(lane_y(hi));
    float hi_x = value(hi);
    bool in_x = !(x->edges[a->hi_x].at <= lo_x || hi_x <= x->edges[a->lo_x].at);
    bool in_y = !(y->edges[a->hi_y].at <= lo_y || hi_y <= y->edges[a->lo_y].at);
    return in_x & in_y;
}
// Differs: from the start; retail makes both lane sets of lo before the first compare and jumps out of line for the false result of x. 64 forms tried.
// near miss from lane ad1229-v14 (unreviewed)
