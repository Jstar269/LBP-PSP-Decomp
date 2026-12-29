/* LBPMATCH module=EBOOT.BIN start=0x08813474 end=0x088135ac symbol=FUN_08813474 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
#include "lbp/vfpu_words_08a095dc.h"

struct Shape_08813474;

struct ShapeTable_08813474 {
    void *slots[10];
    void (*update)(Shape_08813474 *);
};

struct Shape_08813474 {
    ShapeTable_08813474 *vtable;
    char pad_04[140];
    V4 low, high;
    char pad_b0[8];
    unsigned char dirty;

    V4 getLow()
    {
        if (dirty)
            vtable->update(this);
        return point2(low);
    }
    V4 getHigh()
    {
        if (dirty)
            vtable->update(this);
        return point2(high);
    }
};

struct ShapeNode_08813474 {
    ShapeNode_08813474 *next, *prev;
    Shape_08813474 *shape;
};

struct ShapeOwner_08813474 {
    char pad_00[84];
    ShapeNode_08813474 *first, *last;
};

static VFPU_INLINE V4 corner(V4 x, V4 y)
{
    V4 v = VFPU(vzero_q)();
    v = set_x(v, scalar_copy(x));
    return set_y(v, y);
}

extern "C" {
extern float DAT_08be85d8;

void FUN_08813474(ShapeOwner_08813474 *owner, V4 *low, V4 *high)
{
    float highest = DAT_08be85d8;
    V4 x = VFPU(raw)(highest);
    V4 top = corner(VFPU(raw)(highest), scalar_word(highest));
    V4 far = scalar(3.40282347e+38f);
    *low = corner(far, far);
    *high = top;
    ShapeNode_08813474 *end = (ShapeNode_08813474 *)&owner->first;
    for (ShapeNode_08813474 *node = owner->first; node != end; node = node->next) {
        Shape_08813474 *shape = node->shape;
        V4 shape_low = shape->getLow();
        V4 shape_high = shape->getHigh();
        *low = point2(VFPU(vmin_p)(*low, *low, shape_low));
        *high = point2(VFPU(vmax_p)(*high, *high, shape_high));
    }
}
}
// differs: retail makes the two scalars of the high corner before everything else.
// ruled out: raw and cleared scalars, the copied x, both orders of the corners.
// near miss from lane ad1229-v15 (unreviewed)
