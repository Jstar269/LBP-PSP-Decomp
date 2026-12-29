/* LBPMATCH module=EBOOT.BIN start=0x088afcd4 end=0x088afe34 symbol=FUN_088afcd4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/game_list_088adf30.h"

struct Edge_088afcd4 {
    unsigned short points[2];
    Edge_088afcd4(unsigned short a, unsigned short b) { points[0] = a; points[1] = b; }
};
struct Triangle_088afcd4 {
    unsigned short points[3];
    Triangle_088afcd4(unsigned short a, unsigned short b, unsigned short c) { points[0] = a; points[1] = b; points[2] = c; }
};
struct Polygon_088afcd4 {
    int unk_00[3];
    GameList<unsigned short> points;
    GameList<Edge_088afcd4> edges;
    GameList<Triangle_088afcd4> triangles;
};
typedef List_088adcb8<unsigned short>::iterator Point_088afcd4;

/* Cuts the corner at a point off: a new edge, a triangle, and the point is gone. */
extern "C" void FUN_088afcd4(Polygon_088afcd4 *self, Point_088afcd4 *corner)
{
    Point_088afcd4 before = *corner;
    if (before == self->points.begin())
        before = self->points.end();
    before.link = before.link->prev;
    Point_088afcd4 after = *corner;
    ++after;
    if (after == self->points.end())
        after = self->points.begin();
    self->edges.push_back(Edge_088afcd4(*before, *after));
    self->triangles.push_back(Triangle_088afcd4(*before, **corner, *after));
    Point_088afcd4 next = *corner;
    ++next;
    if (next == self->points.end())
        next = self->points.begin();
    self->points.erase(*corner);
    *corner = next;
}

// Near miss: 85 words differ in place.
// retail builds the pair at sp+0 and the triple at sp+4 as halfwords and copies them with word moves (lw, swl, swr); this text keeps the values in registers.
// Ruled out: named fields and arrays, with and without constructor, returned by inline functions, held in named locals (89 to 90 words against 88).
// near miss from lane ad1227-m15 (unreviewed)
