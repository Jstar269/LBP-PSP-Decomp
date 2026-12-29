/* LBPMATCH module=EBOOT.BIN start=0x08836cf0 end=0x08836df4 symbol=FUN_08836cf0 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/rd1c_rbtree.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) int cmp_ge(V4 a, V4 b) { int r; __asm__("vcmp.s GE, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }
static inline __attribute__((always_inline)) int cmp_le(V4 a, V4 b) { int r; __asm__("vcmp.s LE, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

struct Node_08836cf0 : RbNode {
    unsigned short id;
    V4 position;
};

struct Object_08836cf0 {
    char pad_00[12];
    RbTree tree;
};

extern "C" {
RbNode *FUN_08b898a0(RbNode *);

/* Counts the entries inside the box (x and y are tested) and writes their ids when the caller passes an array. */
int FUN_08836cf0(Object_08836cf0 *o, unsigned short *ids, V4 low, V4 high)
{
    RbTree *tree = &o->tree;
    unsigned short *out = ids;
    int count = 0;
    for (RbNode *n = tree->header.left; n != &tree->header; n = FUN_08b898a0(n)) {
        Node_08836cf0 *node = static_cast<Node_08836cf0 *>(n);
        V4 p = node->position;
        if (!(cmp_ge(p, low) & 32))
            continue;
        if (!(cmp_le(p, high) & 32))
            continue;
        V4 y = lane_y(p);
        if (!(cmp_ge(y, lane_y(low)) & 32))
            continue;
        if (!(cmp_le(y, lane_y(high)) & 32))
            continue;
        ++count;
        if (ids)
            *out = node->id;
        ++out;
    }
    return count;
}
}
