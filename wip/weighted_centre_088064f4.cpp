/* LBPMATCH module=EBOOT.BIN start=0x088064f4 end=0x08806564 symbol=FUN_088064f4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (2 words differ); names and types await human review. */
#include "lbp/vfpu.h"

struct Part_088064f4 {
    char pad_00[64];
    V4 position;
    char pad_50[116];
    float weight;            /* +196 */
};
struct Node_088064f4 {
    Node_088064f4 *next;
    Node_088064f4 *prev;
    Part_088064f4 *part;
};
struct Total_088064f4 {
    char pad_00[12];
    float weight;
};
struct Group_088064f4 {
    char pad_00[64];
    Total_088064f4 *total;
    char pad_44[16];
    Node_088064f4 parts;     /* +84: the list's head */
};

VFPU_INLINE V4 times(V4 v, const float &f) { return point2(scale2(v, scalar(f))); }

extern "C" {
V4 FUN_088064f4(const Group_088064f4 *group)
{
    V4 sum = VFPU(vzero_q)();
    for (const Node_088064f4 *it = group->parts.next; it != &group->parts; it = it->next) {
        Part_088064f4 *part = it->part;
        sum = point2(add2(sum, times(point2(part->position), part->weight / group->total->weight)));
    }
    return sum;
}
}
// Only the register of the quotient: $f2 in retail, $f1 here (div.s, mfc1). Found: a helper that takes the float by const reference gives the right order and registers of the two loads (4 words before).
// near miss from lane ad1229-v04 (unreviewed)
