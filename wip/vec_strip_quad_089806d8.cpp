/* LBPMATCH module=EBOOT.BIN start=0x089806d8 end=0x08980800 symbol=FUN_089806d8 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }

struct Vertex_089806d8 {
    unsigned color;
    float x, y, z;

    void set(const V4 &p, const float &depth, const unsigned &c)
    {
        x = value(p);
        y = value(move_y(p));
        z = depth;
        color = c;
    }
};

extern "C" void FUN_089806d8(Vertex_089806d8 *out, const V4 &a, const V4 &b, const V4 &c, const V4 &d, const float &depth,
                             const unsigned &color, const bool &first, const bool &last)
{
    int n = 1;
    out[0].set(a, depth, color);
    if (first == true) {
        out[1] = out[0];
        n = 2;
    }
    int n1 = n + 1, n2 = n + 2;
    out[n].set(b, depth, color);
    out[n1].set(c, depth, color);
    out[n2].set(d, depth, color);
    n += 3;
    if (last == true)
        out[n] = out[n - 1];
}
// Differs: schedule of the second and third vertex; retail stores depth and colour of one vertex before the lanes of the next.
// Tried: 8 forms of the index.
// near miss from lane ad1229-v14 (unreviewed)
