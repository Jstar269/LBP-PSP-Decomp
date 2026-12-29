/* LBPMATCH module=EBOOT.BIN start=0x0890f3d8 end=0x0890f4ec symbol=FUN_0890f3d8 lang=c++ cc=gcc404u-Os rodata=0x08bb60ac */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Edge_0890f3d8 {
    V4 ends[2];
    int id;

    void operator=(const Edge_0890f3d8 &from)
    {
        ends[0] = from.ends[0];
        ends[1] = from.ends[1];
        id = from.id;
    }
};

struct EdgeList_0890f3d8 {
    Edge_0890f3d8 edges[64];
    unsigned count;
    char pad_c04[12];
};

struct EdgeLists_0890f3d8 {
    EdgeList_0890f3d8 first, second;
};

static inline float distance2(V4 a, V4 b)
{
    V4 d = point2(sub2(a, b));
    return value(VFPU(vdot_p)(d, d));
}

/* Two edges with the same id and nearly the same ends. */
static inline bool same(const Edge_0890f3d8 &a, const Edge_0890f3d8 &b)
{
    return a.id == b.id && !(distance2(a.ends[0], b.ends[0]) > 1.0000001e-06f) && !(distance2(a.ends[1], b.ends[1]) > 1.0000001e-06f);
}

extern "C" {
/* Takes the edges of the second list out of the first one. */
void FUN_0890f3d8(EdgeLists_0890f3d8 *o)
{
    for (unsigned i = 0; i < o->second.count; ++i) {
        for (unsigned j = 0; j < o->first.count; ++j) {
            if (same(o->first.edges[j], o->second.edges[i])) {
                o->first.edges[j] = o->first.edges[--o->first.count];
                break;
            }
        }
    }
}
}
// Order of the blocks: retail puts the block that removes the edge behind the loops. Tried: the search in a helper that returns the edge, the index or nothing; continue; int and bool.
// near miss from lane ad1229-v13 (unreviewed)
