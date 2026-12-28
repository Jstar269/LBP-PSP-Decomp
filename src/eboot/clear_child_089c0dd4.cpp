/* LBPMATCH module=EBOOT.BIN start=0x089c0dd4 end=0x089c0e44 symbol=FUN_089c0dd4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/dtor_child_0897bab0.cpp; exact match verified; names and types await human review. */
extern "C" {
    extern char DAT_08bc0ef0;
    extern void *DAT_08bf03b8;
    extern void *DAT_08beed34;
    void FUN_0896f07c(void *a, int b, void *c);
}

struct Child_089c0dd4 {
    virtual void v0();
    virtual void release();
};

struct Obj_089c0dd4 {
    void *vt;
    int pad[3];
    Child_089c0dd4 *child;
};

extern "C" void FUN_089c0dd4(Obj_089c0dd4 *s)
{
    s->vt = &DAT_08bc0ef0;
    if (s->child != 0) {
        FUN_0896f07c(DAT_08bf03b8, 0, s->child);
        if (s->child != 0)
            s->child->release();
        s->child = 0;
    }
    DAT_08beed34 = 0;
}
