/* LBPMATCH module=EBOOT.BIN start=0x088ad9d4 end=0x088adb5c symbol=FUN_088ad9d4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v19, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/contour_088afe34.h"

extern "C" bool FUN_088aed94(V4, V4, V4);

extern "C" bool FUN_088ad9d4(VertexContour_088afe34 *path, unsigned short vertex, unsigned short excluded)
{
    unsigned short previous = (vertex + path->count - 1) % path->count;
    unsigned short next = (vertex + 1) % path->count;
    V4 centre = path->points[vertex];
    V4 left = path->points[previous];
    V4 right = path->points[next];
    int leftIndex = -1, rightIndex = -2;
    VertexContour_088afe34::Indices &neighbours = path->neighbours[vertex];
    for (VertexContour_088afe34::Iterator it = neighbours.begin(); it != neighbours.end(); ++it) {
        if (*it == excluded)
            continue;
        if (FUN_088aed94(left, centre, path->points[*it])) {
            left = path->points[*it];
            leftIndex = *it;
        }
        if (FUN_088aed94(path->points[*it], centre, right)) {
            right = path->points[*it];
            rightIndex = *it;
        }
        if (FUN_088aed94(left, centre, right) || leftIndex == rightIndex)
            return false;
    }
    return true;
}
