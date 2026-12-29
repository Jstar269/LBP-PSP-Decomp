/* LBPMATCH module=EBOOT.BIN start=0x089fc934 end=0x089fca0c symbol=FUN_089fc934 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/polygon_shape_089fc934.h"

struct Plane_089fc934 : Shape {
    char pad_f8[8];
    V4 normal, point;
};

struct Contact_089fc934 {
    char pad_00[16];
    V4 on_disc, on_plane, normal;
};

extern "C" V4 FUN_089fc080(DiscShape *);

extern "C" void FUN_089fc934(Plane_089fc934 *self, DiscShape *disc, Contact_089fc934 *contact)
{
    V4 centre = FUN_089fc080(disc);
    V4 d = point2(sub2(centre, self->point));
    V4 normal = self->normal;
    contact->normal = normal;
    float radius = disc->radius;
    float distance = value(VFPU(vdot_p)(d, normal));
    V4 at = point2(sub2(centre, point2(scale2(self->normal, scalar(radius)))));
    contact->on_plane = at;
    contact->on_disc = point2(sub2(at, point2(scale2(self->normal, scalar(distance - radius)))));
}
// Near miss: Retail keeps self in s1 and the result in s0 and loads point, normal and radius before the first subtraction; here the
// two saved registers are swapped. Local names, statement order and both profiles were tried.
// near miss from lane ad1229-v10 (unreviewed)
