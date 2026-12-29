/* LBPMATCH module=EBOOT.BIN start=0x088ac834 end=0x088ac968 symbol=FUN_088ac834 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Outline_088ac834 {
    char pad_00[8];
    unsigned count;
    V4 *points;
};

struct Nearest_088ac834 {
    char pad_00[4];
    Outline_088ac834 *outline;
    char pad_08[48];
    float width;
    char pad_3c[8];
    V4 *vertices;
    unsigned short *nearest;
    unsigned short vertex_count;
};

extern "C" {
V4 FUN_088ac6cc(unsigned short i, const V4 *points, unsigned short count, float width);

void FUN_088ac834(Nearest_088ac834 *self)
{
    delete[] self->nearest;
    self->nearest = new unsigned short[self->outline->count];
    for (unsigned short i = 0; i < self->outline->count; i++) {
        float best = 3.40282347e+38f;
        unsigned short best_index = 0;
        for (unsigned short j = 0; j < self->vertex_count; j++) {
            const V4 &vertex = self->vertices[j];
            V4 corner = FUN_088ac6cc(i, self->outline->points, self->outline->count, self->width);
            V4 away = point2(sub2(vertex, corner));
            float distance = value(VFPU(vdot_p)(away, away));
            if (distance < best) {
                best = distance;
                best_index = j;
            }
        }
        self->nearest[i] = best_index;
    }
}
}
