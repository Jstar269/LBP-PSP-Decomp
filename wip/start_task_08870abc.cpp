/* LBPMATCH module=EBOOT.BIN start=0x08870abc end=0x08870c10 symbol=FUN_08870abc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium), after src/eboot/para_poster_08883694.cpp; near miss, NOT exact. */
#include "lbp/posted_message.h"

struct Task_08870abc : PostedRef {
    virtual void v2();
    virtual void start();
    char unk_08[0x50 - 8];
};

struct Ref_08870abc {
    Task_08870abc *p;
    Ref_08870abc(Task_08870abc *q) : p(q) {}
    ~Ref_08870abc() { releaseMessage(p); }
    Ref_08870abc &operator=(const Ref_08870abc &o)
    {
        assignMessage(p, o.p);
        return *this;
    }
};

struct Owner_08870abc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    char unk_04[8];
    int blocked;
    char unk_10[56 - 16];
    Ref_08870abc task;
    int src;
    void launch();
};

extern "C" void FUN_088783f0(Task_08870abc *task, int *src);
extern "C" void FUN_0886c714(Task_08870abc *task, void (*fn)(), Owner_08870abc *owner);
extern "C" void FUN_08871a30();

static inline Task_08870abc *make_task_08870abc(int *src)
{
    Task_08870abc *t = reinterpret_cast<Task_08870abc *>(FUN_08a9e838(0x50));
    FUN_088783f0(t, src);
    return t;
}

inline void Owner_08870abc::launch()
{
    v9();
    Task_08870abc *t = make_task_08870abc(&src);
    task = Ref_08870abc(t);
    FUN_0886c714(t, FUN_08871a30, this);
    t->start();
}

extern "C" void FUN_08870abc(Owner_08870abc *self)
{
    if (!self->blocked)
        self->launch();
}
// NEAR 3 instrs (85/85 words): retail moves s4=a0 before bnez and puts lw ra,20(sp) in delay slot; ruled out early return vs if(!blocked), member helper launch(), gcc404xs-O2.
// near miss from lane ad1227-m07 (unreviewed)
