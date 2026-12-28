/* LBPMATCH module=EBOOT.BIN start=0x0894b31c end=0x0894b3e4 symbol=FUN_0894b31c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5), in the form that fits the notes of wip/queue_event_0894b31c.cpp; not compared with the retail code yet; names and types await human review. */
inline void *operator new(unsigned, void *p) throw() { return p; }
extern "C" void *FUN_08a9e838(unsigned size);
extern "C" char DAT_08bb7798;

struct HeapObject {
    static void *operator new(unsigned size) { return FUN_08a9e838(size); }
};

struct Range {
    int f0, f4, f8;

    Range() : f0(0), f4(0), f8(0) {}
};

struct PointerRange {
    void *a, *b, *c;

    PointerRange() : a(0), b(0), c(0) {}
};

struct Data : HeapObject {
    Range range;
    PointerRange pointers;
    int f24, f28, f32;

    Data() : range(), pointers(), f24(1), f28(0), f32(0) {}
};

struct Ev : HeapObject {
    void *vt;
    int kind;
    Data *arg;

    explicit Ev(Data *data)
    {
        vt = &DAT_08bb7798;
        kind = 0;
        arg = data;
    }
};

struct Vec;
extern "C" void FUN_0894a948(Vec *v, Ev **pos, Ev *const *x);

struct Vec {
    Ev **start;
    Ev **finish;
    Ev **eos;

    void push_back(Ev *const &x)
    {
        Ev **f = finish;
        if (f != eos) {
            new (f) Ev *(x);
            finish = f + 1;
        } else
            FUN_0894a948(this, f, &x);
    }
};

struct Q {
    int state;
    int pad[2];
    Vec v;
};

extern "C" Data *FUN_0894b31c(Q *q)
{
    Vec *v = &q->v;
    q->state = 2;
    Data *d = new Data;
    v->push_back(new Ev(d));
    return d;
}
// The object at +12 is a member of its own class with a constructor, and its fields are pointers (another alias set than the ints around
// them): that gives its this pointer v1 and the early li v0,1. The other members follow in plain declaration order.
