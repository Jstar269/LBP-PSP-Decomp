/* LBPMATCH module=EBOOT.BIN start=0x08a275b8 end=0x08a27660 symbol=FUN_08a275b8 lang=c++ cc=gcc404u-O2 */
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

struct Part_08a275b8 {
    char unk_00[176];
};

struct Slot_08a275b8 {
    char unk_00[32];
};

struct Owner_08a275b8 {
    Part_08a275b8 parts[9];
    Slot_08a275b8 slots[1];
};

struct Link_08a275b8 {
    M4 m;
    int unk_40;
    int unk_44;
    Slot_08a275b8 *slot;
    Part_08a275b8 *part;
};

extern "C" {
void FUN_089f1a64(int id);
int FUN_089f19c0(int id);

Link_08a275b8 *FUN_08a275b8(Owner_08a275b8 *owner, int part, int slot)
{
    FUN_089f1a64(24);
    Link_08a275b8 *link = static_cast<Link_08a275b8 *>(FUN_08a9e838(80));
    link->m = VFPU(vmidt_q)();
    link->unk_40 = 0;
    link->unk_44 = 0;
    link->slot = &owner->slots[slot];
    link->part = &owner->parts[part];
    FUN_089f19c0(24);
    return link;
}
}
// Near miss, 2 words differ. What differs: retail emits `vmidt.q M000` right after the call of operator new, before `move s0,v0`; ours emits it after the move.
// Tried without success: a constructor with an initialiser list, operator new in the class, a separate `M4 unit`, assignment through the call result, an inline store function.
// The type Shape above is the Joint of include/lbp/joint_motor.h: use that one when this draft becomes exact.
// near miss from lane ad1229-v07 (unreviewed)
