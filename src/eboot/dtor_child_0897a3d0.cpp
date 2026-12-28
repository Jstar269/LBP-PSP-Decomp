/* LBPMATCH module=EBOOT.BIN start=0x0897a3d0 end=0x0897a43c symbol=FUN_0897a3d0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/dtor_child_0897bab0.cpp; exact match verified; names and types await human review. */
extern "C" {
    extern char DAT_08bbd930;
    extern void *DAT_08bf03b8;
    void FUN_0896f07c(void *a, int b, void *c);
}

struct Child_0897a3d0 {
    virtual void v0();
    virtual void release();
};

struct Obj_0897a3d0 {
    void *vt;
    Child_0897a3d0 *child;
};

extern "C" void FUN_0897a3d0(Obj_0897a3d0 *s)
{
    s->vt = &DAT_08bbd930;
    if (s->child != 0) {
        FUN_0896f07c(DAT_08bf03b8, 1, s->child);
        if (s->child != 0)
            s->child->release();
    }
}
