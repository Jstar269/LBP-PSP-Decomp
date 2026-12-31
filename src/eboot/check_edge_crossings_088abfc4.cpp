/* LBPMATCH module=EBOOT.BIN start=0x088abfc4 end=0x088ac134 symbol=FUN_088abfc4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v18, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/segment_intersection_088abfc4.h"

struct Outline_088abfc4 {
    struct Data { int unk_00[2]; unsigned count; } *data;
};

extern "C" bool FUN_088abfc4(const Outline_088abfc4 *outline, const V4 *points)
{
    const unsigned &count = outline->data->count;
    for (unsigned i = 0; i < count; ++i) {
        unsigned next = (i + 1) % count;
        V4 a = points[i];
        V4 ab = point2(sub2(points[next], a));
        unsigned hits = 0;
        for (unsigned j = 0; j < count; ++j) {
            unsigned end = (j + 1) % count;
            V4 c = points[j];
            V4 cd = point2(sub2(points[end], c));
            V4 hit;
            if (i != j && i != end && next != j)
                hits += FUN_088af130(&hit, a, ab, c, cd) != 0;
        }
        if (hits >= 2)
            return false;
    }
    return true;
}
