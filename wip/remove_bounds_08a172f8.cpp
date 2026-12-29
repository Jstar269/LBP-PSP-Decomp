/* LBPMATCH module=EBOOT.BIN start=0x08a172f8 end=0x08a17560 symbol=FUN_08a172f8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* One end of an object's extent on an axis; stabbing counts the extents that are open here. */
struct Bound_08a172f8 {
    unsigned proxy : 15;
    unsigned stabbing : 16;
    unsigned lower : 1;
    float value;
} __attribute__((packed));

struct Proxy_08a172f8 {
    int unk_00[3];
    unsigned short lower[2], upper[2];
    int unk_14[3];
};

struct World_08a172f8 {
    int unk_00[6];
    Proxy_08a172f8 *proxies;
};

struct BroadPhase_08a172f8 {
    int unk_00[2];
    World_08a172f8 *world;
};

struct Axis_08a172f8 {
    int axis;
    unsigned count;
    Bound_08a172f8 bounds[4096];
    BroadPhase_08a172f8 *owner;

    void remove(unsigned index)
    {
        for (unsigned i = index; i < count - 1; ++i) {
            bounds[i] = bounds[i + 1];
            Proxy_08a172f8 &proxy = owner->world->proxies[bounds[i].proxy];
            if (bounds[i].lower)
                proxy.lower[axis] = i;
            else
                proxy.upper[axis] = i;
        }
        const unsigned end = count - 1; count = end;
        bounds[end].proxy = 0x7fffffff;
        bounds[end].stabbing = -1;
        bounds[end].value = 0;
    }
};

/* Takes the two bounds of a proxy off the axis and counts the open extents again. */
extern "C" void FUN_08a172f8(Axis_08a172f8 *self, const Proxy_08a172f8 *proxy)
{
    self->remove(proxy->lower[self->axis]);
    self->remove(proxy->upper[self->axis]);
    int stabbing = 0;
    for (unsigned i = 0; i < self->count; ++i) {
        if (self->bounds[i].lower)
            self->bounds[i].stabbing = ++stabbing;
        else
            self->bounds[i].stabbing = --stabbing;
    }
}

// 154 of 154 words, 2 differ: the operands of the addition that forms the target of the entry copy (addu a2,a3,t4 for addu a2,t4,a3),
// once in the loop entry and once at its end.
// Ruled out: a reference, a pointer, memcpy, memmove, an accessor and a temporary for the copy, both index orders, short and
// reference parameters, gcc404xs-Os, O3, gcc402x-O2 and Os for an earlier form.
// near miss from lane ad1227-b10 (unreviewed)
