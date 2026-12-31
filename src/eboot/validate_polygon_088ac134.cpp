/* LBPMATCH module=EBOOT.BIN start=0x088ac134 end=0x088ac340 symbol=FUN_088ac134 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v23, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct PolygonData_088ac134 {
    char pad_00[8];
    unsigned count;
    void *unk_0c;
};

struct Polygon_088ac134 {
    PolygonData_088ac134 *data;
};

extern "C" {
    bool FUN_088ab910(Polygon_088ac134 *, V4 *);
    int FUN_088abaec(Polygon_088ac134 *, V4 *);
    float FUN_088aec90(void *, V4 *, unsigned short);
    bool FUN_088af130(V4 *, V4, V4, V4, V4);
}

extern "C" bool FUN_088ac134(Polygon_088ac134 *self, V4 *points)
{
    const unsigned &count = self->data->count;
    if (!FUN_088ab910(self, points) && FUN_088abaec(self, points) < 0)
        return false;
    float measure = FUN_088aec90(self->data->unk_0c, points, count);
    if (measure > 0.0f && measure <= 1.0f)
        return false;

    unsigned short pending = 0xffff;
    for (unsigned short i = 0; i < count; ++i) {
        unsigned short next = (i + 1) % count;
        V4 edge = point2(sub2(points[next], points[i]));
        for (unsigned short j = 0; j < count; ++j) {
            unsigned short otherNext = (j + 1) % count;
            if (i == otherNext || j == next || i == j)
                continue;
            V4 other = point2(sub2(points[otherNext], points[j]));
            V4 intersection;
            if (!FUN_088af130(&intersection, points[i], edge, points[j], other))
                continue;
            // The hit-pair check repeats the endpoint test even though
            // adjacent edges have already been excluded above (0x088ac2a0).
            if (pending == 0xffff) {
                pending = i;
                if (next != j && i != otherNext)
                    return false;
            } else {
                if (pending != j)
                    return false;
                pending = 0xffff;
            }
        }
    }
    return true;
}
