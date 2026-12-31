/* LBPMATCH module=EBOOT.BIN start=0x088abaec end=0x088abc3c symbol=FUN_088abaec lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v16, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/outline_088abaec.h"

extern "C" int FUN_088af130(V4 *, V4, V4, V4, V4);

extern "C" int FUN_088abaec(const Outline_088abaec *const *outline, const V4 *points)
{
    const unsigned &count = (*outline)->count;
    unsigned crossing = 0;
    for (unsigned short i = 0; i < count; ++i) {
        unsigned next = (i + 1) % count;
        V4 edge = point2(sub2(points[next], points[i]));
        for (unsigned short j = i + 2; j < count; ++j) {
            unsigned end = (j + 1) % count;
            if (i != end && j != next) {
                V4 other = point2(sub2(points[end], points[j]));
                V4 hit;
                if (FUN_088af130(&hit, points[i], edge, points[j], other)) {
                    crossing = next;
                    i = count;
                    break;
                }
            }
        }
    }
    return crossing ? crossing : -1;
}
