/* LBPMATCH module=EBOOT.BIN start=0x0896918c end=0x089692b0 symbol=FUN_0896918c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/rd4a_gecmd.h"

static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 one_w(V4 v) { V4 r; __asm__("vone.s %w0" : "=v"(r) : "0"(v)); return r; }

struct MatrixStack_0896918c {
    M4 *base;
    short top, unk_06;
    unsigned char dirty;

    short size() const { return top + 1; }
    void push(const M4 &m)
    {
        M4 t = m;
        if (size() != 0)
            t = VFPU(vmmul_q)(t, base[top]);
        dirty = 1;
        base[++top] = t;
    }
};
struct Painter_0896918c {
    char unk_00[44];
    CmdList *list;
    char unk_30[16];
    MatrixStack_0896918c matrices;

    void emit(unsigned word) { *list->cursor++ = word; }
};
union RowView { M4 m; V4 r[4]; };
template<int N> static inline V4 row(const M4 &m) { RowView v; v.m = m; return v.r[N]; }
struct Rows_0896918c {
    union {
        M4 m;
        V4 r[4];
    };
};

extern "C" {
void *FUN_0880c694(void *o, const V4 *m);

void FUN_0896918c(Painter_0896918c *self, unsigned char flush, unsigned char state, float depth)
{
    V4 t = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    M4 turn = VFPU(vmidt_q)();
    t = set_y(t, t);
    if (flush)
        self->emit(0xffffffffu);
    t = VFPU(set)(t, depth, 2);
    t = one_w(t);
    if (state)
        self->emit(0x23000001u);
    Rows_0896918c in, out;
    in.m = turn;
    in.r[3] = t;
    FUN_0880c694(&out, in.r);
    self->matrices.push(out.m);
}
}
// Differs: the matrix product is not reached with the same guard and copies; retail keeps the last row in C000 to C030 and copies E100 to E000 first.
// near miss from lane ad1229-v14 (unreviewed)
