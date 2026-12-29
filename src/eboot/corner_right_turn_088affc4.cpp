/* LBPMATCH module=EBOOT.BIN start=0x088affc4 end=0x088b00b0 symbol=FUN_088affc4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/rd3b_list.h"

struct Corner_088affc4 : ListLink {
    unsigned short point;
};

struct Outline_088affc4 {
    V4 *points;
    int unk_04;
    bool *right_turn;   /* by point number: false once the corner there turns left */
    ListLink corners;

    /* The neighbours of a corner; the list is a ring, so its header is stepped over. */
    Corner_088affc4 *after(ListLink *c)
    {
        return static_cast<Corner_088affc4 *>(c->next == &corners ? corners.next : c->next);
    }
    Corner_088affc4 *before(ListLink *c)
    {
        if (c == corners.next)
            c = &corners;
        return static_cast<Corner_088affc4 *>(c->prev);
    }
};

extern "C" {
bool FUN_088aeb2c(V4, V4);

bool FUN_088affc4(Outline_088affc4 *o, Corner_088affc4 **corner)
{
    Corner_088affc4 *c = *corner;
    bool *right_turn = &o->right_turn[c->point];
    if (!*right_turn)
        return false;
    Corner_088affc4 *prev = o->before(c), *next = o->after(c);
    V4 b = o->points[c->point], d = o->points[next->point], a = o->points[prev->point];
    V4 in = point2(sub2(b, a)), out = point2(sub2(d, b));
    *right_turn = !FUN_088aeb2c(in, out);
    return o->right_turn[(*corner)->point];
}
}
