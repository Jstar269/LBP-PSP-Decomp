/* LBPMATCH module=EBOOT.BIN start=0x08974474 end=0x089744cc symbol=FUN_08974474 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_089acbc8.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_08a9e0cc(void *p);
extern void *DAT_08bbd200[], *DAT_08bab5b8[];

struct Res_08974474 {
    virtual void v0();
    virtual void release();
};

struct Obj_08974474 {
    void **vt;
    int pad[4];
    Res_08974474 *res;
};

extern "C" void FUN_08974474(Obj_08974474 *o)
{
    Res_08974474 *r = o->res;
    o->vt = DAT_08bbd200;
    if (r)
        r->release();
    o->vt = DAT_08bab5b8;
    FUN_08a9e0cc(o);
}
