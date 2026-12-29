/* LBPMATCH module=EBOOT.BIN start=0x089fcdc8 end=0x089fcea0 symbol=FUN_089fcdc8 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/polygon_shape_089fc934.h"

extern "C" void FUN_089fada0(PolygonShape *, const PolygonShape *);

extern "C" void FUN_089fcdc8(PolygonShape *self, const PolygonShape *other)
{
    FUN_089fada0(self, other);
    self->count = other->count;
    self->local_points = new Point[self->count];
    self->points = new Point[self->count];
    for (unsigned i = 0; i < self->count; ++i) {
        self->local_points[i].v = other->local_points[i].v;
        self->points[i].v = other->points[i].v;
    }
    self->unk_c8 = other->unk_c8;
}
// Near miss: The copy loop takes one register more than retail (t2) and the counter is raised at another place. Index loops, while,
// locals, references, inline helpers and struct assignment were tried (about 24 forms).
// near miss from lane ad1229-v10 (unreviewed)
