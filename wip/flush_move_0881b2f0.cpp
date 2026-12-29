/* LBPMATCH module=EBOOT.BIN start=0x0881b2f0 end=0x0881b3cc symbol=FUN_0881b2f0 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Cursor_0881b2f0 {
    float x, y;
    char pad_08[105];
    bool moved;
    float next_x, next_y;
};

struct Picked_0881b2f0 {
    int unk_00;
    int id;
};

struct Selection_0881b2f0 {
    char pad_00[20];
    Picked_0881b2f0 *picked;
};

struct Drawer_0881b2f0 {
    char unk_00[304];
};

struct Editor_0881b2f0 {
    char pad_00[12];
    Cursor_0881b2f0 *cursor;
    char pad_10[20];
    Selection_0881b2f0 *selection;
    char pad_28[396];
    Drawer_0881b2f0 *drawer;
    char pad_1b8[516];
    int last_id;
};

extern "C" {
void *_Znwj(unsigned);
void FUN_08837248(Drawer_0881b2f0 *);
void FUN_08837fdc(Drawer_0881b2f0 *, Picked_0881b2f0 *, Cursor_0881b2f0 *);

void FUN_0881b2f0(Editor_0881b2f0 *o)
{
    Drawer_0881b2f0 *d = (Drawer_0881b2f0 *)_Znwj(sizeof(Drawer_0881b2f0));
    FUN_08837248(d);
    o->drawer = d;
    Picked_0881b2f0 *picked = o->selection->picked;
    if (o->last_id == picked->id) {
        Cursor_0881b2f0 *c = o->cursor;
        if (c) {
            V4 sx, sy, v;
            if (c->moved) {
                float x = c->next_x, y = c->next_y;
                sx = scalar(x);
                v = VFPU(vzero_q)();
                sy = scalar(y);
                v = set_x(v, sx);
                v = set_y(v, sy);
                if (value(VFPU(vdot_p)(v, v)) != 0.0f) {
                    c->x = x;
                    c->y = y;
                }
                c->moved = false;
                c = o->cursor;
                c->next_x = c->x;
                c->next_y = c->y;
            }
        }
    }
    FUN_08837fdc(o->drawer, picked, o->cursor);
}
}
// NOT exact, 8 words differ: only FPU register numbers: retail x f2, y f1, dot f3; ours f3, f2, f1.
// Tried: 120 statement orders, 45 forms of the test and the stores, mfv/mtv written as plain asm (14 words).
// near miss from lane ad1229-v11 (unreviewed)
