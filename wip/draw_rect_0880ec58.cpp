/* LBPMATCH module=EBOOT.BIN start=0x0880ec58 end=0x0880ed64 symbol=FUN_0880ec58 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/rd4a_gecmd.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }

struct Vertex_0880ec58 {
    unsigned color;
    float x, y, z;
};

/* Vertex type, base, vertex address and primitive commands: one draw call of the GE command list. */
static inline void draw(CmdList *l, unsigned vtype, unsigned prim, const void *vertices)
{
    unsigned *p = l->cursor;
    *p++ = 0x12000000 | vtype;
    *p++ = (((unsigned)vertices >> 24) & 0xf) << 16 | 0x10000000;
    *p++ = ((unsigned)vertices & 0xffffff) | 0x1000000;
    *p++ = prim;
    l->cursor = p;
}

static inline __attribute__((always_inline)) void store_x(float &f, V4 v) { __asm__("sv.s %x1, %0" : "=m"(f) : "v"(v)); }

extern "C" {
extern CmdList *DAT_08bdc188;
extern Vertex_0880ec58 DAT_08be84b0[5];
void FUN_08823894(void);
void FUN_08a25d40(const M4 *);

/* Draws the outline of the rectangle with the corners a and b. */
void FUN_0880ec58(V4 a, V4 b)
{
    Vertex_0880ec58 *v = DAT_08be84b0;
    V4 ay = lane_y(a), by = lane_y(b);
    store_x(v[1].x, a);
    store_x(v[3].x, b);
    store_x(v[3].y, ay);
    store_x(v[2].y, by);
    store_x(v[0].x, a);
    store_x(v[0].y, ay);
    store_x(v[1].y, by);
    store_x(v[2].x, b);
    for (int i = 0; i != 4; ++i)
        v[i].color = 0xe57f3300;
    v[4] = v[0];
    FUN_08823894();
    M4 m = VFPU(vmidt_q)();
    FUN_08a25d40(&m);
    draw(DAT_08bdc188, 0x19c, 0x4020005, DAT_08be84b0);
}
}
// Registers of the two y lanes and the order of the stores. store_x is an assembly statement that is NOT in vector-lanes.txt (sv.s): with f = value(v) the compiler reads each lane once and keeps the float (74 words off).
// near miss from lane ad1229-v13 (unreviewed)
