/* LBPMATCH module=EBOOT.BIN start=0x0885c84c end=0x0885c97c symbol=FUN_0885c84c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/obj_dtor_thunk_08866170.cpp; exact match verified; names and types await human review. */
extern "C" int DAT_08bef8f4;
extern "C" char DAT_08bedb94[];
extern void *DAT_08baf5f0[];
extern void *DAT_08baf628[];
extern void *DAT_08bae6e0[];
extern void *DAT_08baec60[];
extern "C" void FUN_08ad3088(void *lock);
extern "C" void FUN_08ad2810(void *lock);
extern "C" void FUN_08a9e0c4(void *p);
extern "C" void FUN_08843f48(void *p);
extern "C" void FUN_0885c9f8(void *p);
extern "C" void FUN_088794c4(void *p);

struct RefObj_0885c84c {
    virtual void v0();
    virtual void destroy();
    int refs;
};

inline void release(RefObj_0885c84c *o)
{
    if (o) {
        FUN_08ad3088(&DAT_08bef8f4);
        int r = o->refs - 1;
        o->refs = r;
        FUN_08ad2810(&DAT_08bef8f4);
        if (r == 0)
            o->destroy();
    }
}

struct Mid_0885c84c {
    void **vt;
    char data[204];
};

struct BufHolder_0885c84c {
    void **vt;
    char data[48];
    char *buf;
    void destroy() {
        vt = DAT_08bae6e0;
        if (buf != DAT_08bedb94 && buf != 0)
            FUN_08a9e0c4(buf);
        FUN_08843f48(this);
    }
};

struct Obj_0885c84c {
    void **vt0;
    char pad04[8];
    void **vt3;
    char pad10[184];
    int unk_c8;
    RefObj_0885c84c *r0;
    Mid_0885c84c mid;
    RefObj_0885c84c *r1;
    BufHolder_0885c84c w;
};

extern "C" void FUN_0885c84c(Obj_0885c84c *self)
{
    self->vt0 = DAT_08baf5f0;
    self->vt3 = DAT_08baf628;
    self->w.destroy();
    release(self->r1);
    self->mid.vt = DAT_08baec60;
    FUN_0885c9f8(&self->mid);
    release(self->r0);
    FUN_088794c4(self);
}
