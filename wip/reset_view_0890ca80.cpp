/* LBPMATCH module=EBOOT.BIN start=0x0890ca80 end=0x0890cb0c symbol=FUN_0890ca80 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
struct ViewState {
    float scale;
    int unk_04;
    V4 pos;
    void reset(float s, V4 p)
    {
        scale = s;
        unk_04 = 0;
        pos = p;
    }
};

struct Item;
struct ItemOwner {
    char pad_00[40];
};

struct Scene {
    char pad_000[672];
    char part_2a0[64];
    char part_2e0[64];
    ViewState view;
    char pad_340[800];
    ItemOwner *owner;
    char pad_664[536];
    ItemOwner items;
    char pad_8a4[22596];
    unsigned char unk_60e8;
};

struct Object {
    char pad_00[36];
    Scene *scene;
};

extern "C" {
extern const float DAT_08bdb5c8;
void FUN_08912344(void *);
void FUN_0890a6e4(void *);
void FUN_08910574(ItemOwner *, int);

void FUN_0890ca80(Object *o)
{
    Scene *s = o->scene;
    V4 y = VFPU(vzero_s)();
    V4 x = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    y = set_x(y, x);
    V4 v = VFPU(vzero_q)();
    v = set_x(v, x);
    v = set_y(v, y);
    s->unk_60e8 = 0;
    s->view.reset(DAT_08bdb5c8, v);
    FUN_08912344(s->part_2a0);
    FUN_0890a6e4(o->scene->part_2e0);
    FUN_08910574(o->scene->owner, 0);
    FUN_08910574(&o->scene->items, 9);
}
}
// Near miss. 15 words differ, from +0x4: the base and the copy of the zero scalar are swapped, and the store at +800 and the vzero.q stand elsewhere.
// Ruled out: x or y built first, both built in a V4 that starts unset.
// near miss from lane ad1229-v06 (unreviewed)
