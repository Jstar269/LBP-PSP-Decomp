/* LBPMATCH module=EBOOT.BIN start=0x08a92e78 end=0x08a92f20 symbol=FUN_08a92e78 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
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

struct Shape_08bca0a0 : Shape {
    V4 unk_70;
    V4 unk_80;
    V4 unk_90;
    V4 unk_a0;
    float unk_b0;
    float unk_b4;
    float unk_b8;
    float unk_bc;
    float unk_c0;
    unsigned int unk_c4_0 : 1;
    unsigned int unk_c4_1 : 1;
    unsigned int unk_c4_2 : 1;
};

extern "C" {
void FUN_08a92e78(Shape_08bca0a0 *to, const Shape_08bca0a0 *from)
{
    FUN_08a09e6c(to, from);
    store(&to->unk_70, from->unk_70);
    store(&to->unk_80, from->unk_80);
    store(&to->unk_90, from->unk_90);
    store(&to->unk_a0, from->unk_a0);
    to->unk_b0 = from->unk_b0;
    to->unk_b4 = from->unk_b4;
    to->unk_b8 = from->unk_b8;
    to->unk_bc = from->unk_bc;
    to->unk_c0 = from->unk_c0;
    to->unk_c4_0 = from->unk_c4_0;
    to->unk_c4_1 = from->unk_c4_1;
    to->unk_c4_2 = from->unk_c4_2;
}
}
// Near miss, 29 words differ. What differs: the two saved registers are exchanged: retail has `from` in s0 and `to` in s1. The instructions are the same.
// Tried without success: bit fields copied by an inline function, by operator=, through bool locals, in a struct of their own, before the floats (then the registers are right but the floats are late), -O2.
// The type Shape above is the Joint of include/lbp/joint_motor.h: use that one when this draft becomes exact.
// near miss from lane ad1229-v07 (unreviewed)
