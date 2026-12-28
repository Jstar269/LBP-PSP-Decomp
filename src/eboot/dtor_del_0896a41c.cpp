/* LBPMATCH module=EBOOT.BIN start=0x0896a41c end=0x0896a48c symbol=FUN_0896a41c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/function_0896a34c.cpp; exact match verified; names and types await human review. */
extern "C" {
    extern char DAT_08bb88b0;
    void FUN_0896b250(void *);
    void FUN_08a9e0cc(void *);
}

struct V_0896a41c {
    virtual void unused();
    virtual void release();
};

struct Obj_0896a41c {
    void *vt;
    int pad[5];
    V_0896a41c *a;
    V_0896a41c *b;
};

extern "C" void FUN_0896a41c(Obj_0896a41c *p)
{
    p->vt = &DAT_08bb88b0;
    if (p->a)
        p->a->release();
    if (p->b)
        p->b->release();
    FUN_0896b250(p);
    FUN_08a9e0cc(p);
}
