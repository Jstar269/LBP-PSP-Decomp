/* LBPMATCH module=EBOOT.BIN start=0x0894b1f4 end=0x0894b27c symbol=FUN_0894b1f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/queue_event_0894b3e4.cpp; exact match verified; names and types await human review. */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct Ev_0894b1f4 {
    void *vt;
    int kind;
    int arg;
};

struct Vec_0894b1f4 {
    Ev_0894b1f4 **start;
    Ev_0894b1f4 **finish;
    Ev_0894b1f4 **eos;
};

extern "C" {
    void *FUN_08a9e838(unsigned);
    void FUN_0894a948(Vec_0894b1f4 *v, Ev_0894b1f4 **pos, Ev_0894b1f4 *const *x);
    extern char DAT_08bb77f8;
}

inline void push_back(Vec_0894b1f4 *v, Ev_0894b1f4 *const &x)
{
    Ev_0894b1f4 **f = v->finish;
    if (f != v->eos) {
        new (f) Ev_0894b1f4 *(x);
        v->finish = f + 1;
    } else {
        FUN_0894a948(v, f, &x);
    }
}

struct Q_0894b1f4 {
    int pad[3];
    Vec_0894b1f4 v;
};

extern "C" void FUN_0894b1f4(Q_0894b1f4 *q, int arg)
{
    Vec_0894b1f4 *v = &q->v;
    Ev_0894b1f4 *e = (Ev_0894b1f4 *)FUN_08a9e838(12);
    e->kind = 3;
    e->vt = &DAT_08bb77f8;
    e->arg = arg;
    push_back(v, e);
}
