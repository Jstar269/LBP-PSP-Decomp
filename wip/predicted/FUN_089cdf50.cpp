/* LBPMATCH module=EBOOT.BIN start=0x089cdf50 end=0x089ce064 symbol=FUN_089cdf50 lang=c++ cc=gcc404xs-Os rodata=0x08bab59c */
/* Reconstruction by an AI agent from the disassembly (lane lbp9b, Claude Sonnet 5.5), in the form that fits the notes of wip/FUN_089cdf50.c; not compared with the retail code yet; names and types await human review. */
struct Mutex_089cdf50 {
    int unk_00;
};

struct Rc;
struct Obj;
extern "C" {
    extern void *DAT_08bf0380;
    extern void *DAT_08bc1368[];
    void FUN_089d1a10(Obj *o);
    void FUN_089e15dc(void *pool, Rc **slot, int v);
    void FUN_08ad3088(Mutex_089cdf50 *lock);
    void FUN_08ad2810(Mutex_089cdf50 *lock);
    void FUN_088050b8(Rc *r);
    void FUN_089cde38(Obj *o);
}

struct Rc {
    char pad0[8];
    int count;
    char pad1[8];
    Mutex_089cdf50 lock;
    char pad2[0x90];
    int value;

    void addRef()
    {
        FUN_08ad3088(&lock);
        ++count;
        FUN_08ad2810(&lock);
    }
};

struct Handle {
    Rc *rc;
};

struct Range {
    short s0, s1, s2, s3;

    void reset()
    {
        s0 = 0;
        s1 = 0x7fff;
        s2 = 0x7fff;
        s3 = 0;
    }
};

struct Obj {
    void **vtable;
    char pad0[0x18];
    int id;
    Handle ref;
    int value;
    Range range;
    float f;
};

extern "C" void FUN_089cdf50(Obj *o, Handle *h)
{
    FUN_089d1a10(o);
    o->vtable = DAT_08bc1368;
    o->id = -1;
    o->ref.rc = 0;
    o->value = 0;
    o->range.reset();
    o->f = 1.0f;
    FUN_089e15dc(DAT_08bf0380, &o->ref.rc, -1);

    Rc *r = h->rc;
    if (r)
        r->addRef();
    Rc *old = o->ref.rc;
    o->ref.rc = r;
    if (old)
        FUN_088050b8(old);
    o->value = h->rc != 0 ? h->rc->value : 0;
    if (h->rc != 0)
        FUN_089cde38(o);
}
// Plain member order: id, ref, value, the four shorts as a sub-object with its own inline reset(), then the float.
