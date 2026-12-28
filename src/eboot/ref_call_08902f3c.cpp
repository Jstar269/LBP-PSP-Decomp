/* LBPMATCH module=EBOOT.BIN start=0x08902f3c end=0x08902ff4 symbol=FUN_08902f3c lang=c++ cc=gcc404xs-Os rodata=0x08bab5e8 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/ref_call_088fcf54.cpp; exact match verified; names and types await human review. */
struct Res_08902f3c {
    virtual void v0();
    virtual void v1();
    virtual void release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void setScale(float f);
    int rc;
};

struct World_08902f3c {
    char pad[0x24c];
    int cam;
};

struct Owner_08902f3c {
    char pad[0x18];
    char flag;
    char pad2[3];
    Res_08902f3c *res;
};

extern "C" {
    extern World_08902f3c *DAT_08bf7304;
    void FUN_0891074c(Owner_08902f3c *);
    int FUN_08a50fbc();
    void FUN_08a2f7f8(float, int, Res_08902f3c **, char);
}

extern "C" void FUN_08902f3c(Owner_08902f3c *o)
{
    FUN_0891074c(o);
    FUN_08a50fbc();
    o->flag = 0;
    World_08902f3c *w = DAT_08bf7304;
    o->res->setScale(0.0f);
    Res_08902f3c *r = o->res;
    int cam = w->cam;
    if (r)
        r->rc++;
    FUN_08a2f7f8(0.2f, cam, &r, 0);
    if (r && --r->rc == 0)
        r->release();
}
