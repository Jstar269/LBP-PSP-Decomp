/* LBPMATCH module=EBOOT.BIN start=0x08a0bda4 end=0x08a0be40 symbol=FUN_08a0bda4 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
/* The object built by 0x08a0adf8 and 0x08a0ae2c (table 0x08bc3018), which joins two parts, the part, and the classes derived from
   it that several vector sources use. The number in a name is the class's virtual table. */

/* 0x0890c9d8 adds an impulse to it: `velocity` and `spin` take it, `centre` is the point they turn about. */
struct ShapePart {
    char unk_00[16];
    float inverse_mass;     /* +0x10 */
    float unk_14;
    float inverse_inertia;  /* +0x18 */
    float unk_1c;
    float spin;             /* +0x20 */
    char unk_24[60];
    V4 centre;              /* +0x60 */
    V4 velocity;            /* +0x70 */
};

struct ShapeRows {
    union {
        M4 m;
        V4 r[4];
    };
};

struct ShapeFrame {
    char unk_00[80];
    ShapeRows m;                  /* +0x50 */
};

struct Shape {
    Shape() {}
    void *const *vtable;
    ShapePart *first;       /* +0x04 */
    ShapePart *second;      /* +0x08 */
    int unk_0c;
    V4 unk_10;
    V4 unk_20;
    char unk_30[32];
    void *unk_50;
    ShapeFrame *unk_54;
    void *unk_58;
    int unk_5c;
    float unk_60;
    unsigned int flag_0 : 1; /* +0x64 */
    unsigned int flags_1 : 9;
    unsigned int flag_10 : 1;
    unsigned int flag_11 : 1;
};

/* Writes a vector through its address, as the copying of these objects does. */
VFPU_INLINE void store(V4 *to, V4 v) { *to = v; }

struct Shape_08bca1d0 : Shape {
    float unk_68;
    float unk_6c;
    float unk_70;
    float unk_74;
    float unk_78;
    V4 unk_80;
    V4 unk_90;
    V4 unk_a0;
    float unk_b0;
    float unk_b4;
};

struct Shape_08bca300 : Shape {
    V4 unk_70;
    V4 unk_80;
    V4 unk_90;
    V4 unk_a0;
    float unk_b0;
    float unk_b4;
    float unk_b8;
    float unk_bc;
};

extern "C" {
void *FUN_08a9e838(int size);
void FUN_08a0adf8(Shape *shape);
void FUN_08a09e6c(Shape *shape, const Shape *from);
}

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Item_08a0bda4;
struct Shape_08a0bda4 : Shape {
    char unk_68[80];
    float offset;           /* +0xb8 */
    V4 position;            /* +0xc0 */
};

static VFPU_INLINE V4 into(const ShapeRows &t, V4 p) { return VFPU(vsub_q)(VFPU(vhtfm4_q)(t.m, p), t.r[3]); }
static VFPU_INLINE V4 into2(M4 m, V4 last, V4 p) { return VFPU(vsub_q)(VFPU(vhtfm4_q)(m, p), last); }
static VFPU_INLINE V4 into3(const ShapeRows &t, V4 p)
{
    M4 m = t.m;
    V4 r = VFPU(vhtfm4_q)(m, p);
    return VFPU(vsub_q)(r, t.r[3]);
}

extern "C" {
void FUN_08a0b078(Shape_08a0bda4 *shape, Item_08a0bda4 *item, bool flag);
float FUN_08805198(Item_08a0bda4 *item);
V4 FUN_089f9090(Item_08a0bda4 *item, V4 v);

void FUN_08a0bda4(Shape_08a0bda4 *shape, Item_08a0bda4 *item, bool flag)
{
    FUN_08a0b078(shape, item, flag);
    float angle = FUN_08805198(item);
    shape->offset -= angle - shape->first->unk_1c;
    V4 v = shape->position;
    const ShapeRows *t = &shape->unk_54->m;
    V4 y = lane_y(v);
    V4 p = VFPU(vzero_q)();
    p = set_x(p, v);
    p = set_y(p, y);
    V4 r = VFPU(vhtfm4_q)(t->m, p);
    V4 s = VFPU(vsub_q)(r, t->r[3]);
    shape->position = FUN_089f9090(item, point2(s));
}
}
// Near miss, 5 words differ. What differs: the matrix: retail adds 80 to v1 in place and loads the rows 0, 1, 2, 3 from it; ours computes the address in v0 and loads row 3 first.
// Tried without success: a reference, a pointer, a copy of the matrix in a local, an inline function for the transform, row 3 read separately (then it is loaded twice).
// The type Shape above is the Joint of include/lbp/joint_motor.h: use that one when this draft becomes exact.
// near miss from lane ad1229-v07 (unreviewed)
