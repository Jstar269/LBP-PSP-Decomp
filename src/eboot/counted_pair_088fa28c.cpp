/* LBPMATCH module=EBOOT.BIN start=0x088fa28c end=0x088fa4b4 symbol=FUN_088fa28c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Makes the two counted objects when they are missing and gives the holder the node and the value. */
#include "lbp/dat_08bf7304.h"
#include "lbp/global_08a50fbc.h"

struct Counted_088fa28c {
    virtual void slot0();
    virtual void slot1();
    virtual void release();
    int refs;
};

template <class T>
struct Ref_088fa28c {
    T *p;

    Ref_088fa28c() {}
    Ref_088fa28c(const Ref_088fa28c &other) : p(other.p)
    {
        if (p)
            ++p->refs;
    }
    ~Ref_088fa28c()
    {
        if (p && --p->refs == 0)
            p->release();
    }
    Ref_088fa28c &operator=(const Ref_088fa28c &other)
    {
        T *added = other.p;
        if (added)
            ++added->refs;
        T *old = p;
        p = added;
        if (old && --old->refs == 0)
            old->release();
        return *this;
    }
};

struct Value_088fa28c : Counted_088fa28c {
    int unk_08;
    Clip_088fe184 *clip;
    int unk_10;
    bool unk_14;
};

struct Holder_088fa28c : Counted_088fa28c {
    int unk_08;
    Ref_088fa28c<Counted_088fa28c> node;
    Ref_088fa28c<Value_088fa28c> value;
    int unk_14;

    void setValue(Ref_088fa28c<Value_088fa28c> added) { value = added; }
};

struct Pair_088fa28c {
    Ref_088fa28c<Holder_088fa28c> holder;
    Ref_088fa28c<Value_088fa28c> value;
};

extern "C" Ref_088fa28c<Holder_088fa28c> FUN_08a2fde8(void *key);
extern "C" Ref_088fa28c<Value_088fa28c> FUN_08a2f644(void *key);

extern "C" void FUN_088fa28c(Pair_088fa28c *pair, const Ref_088fa28c<Counted_088fa28c> &node)
{
    FUN_08a50fbc();
    Dat08bf7304 *globals = DAT_08bf7304;
    void *key = globals->unk_24c;
    if (pair->holder.p == 0)
        pair->holder = FUN_08a2fde8(key);
    Ref_088fa28c<Value_088fa28c> &value = pair->value;
    if (value.p == 0)
        value = FUN_08a2f644(key);

    const Animator_088fa4b4 *animator = &globals->animator;
    value.p->clip = animator->clips.clips[73];
    value.p->unk_14 = false;
    pair->holder.p->node = node;
    pair->holder.p->setValue(value);
    pair->holder.p->unk_14 = 0;
}
