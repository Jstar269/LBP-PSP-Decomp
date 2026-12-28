/* LBPMATCH module=EBOOT.BIN start=0x0887e044 end=0x0887e0ac symbol=FUN_0887e044 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_0894b4d0.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_0887dc00(void *p);
extern "C" void FUN_0888b898(void *p);
extern "C" void FUN_08a9e0cc(void *p);
extern void *DAT_08bb0980[];
extern void *DAT_08bb0828[];

struct Obj_0887e044 {
    void **vt;
    int pad[2];
    void *f0c;
    int pad10[4];
    int sub_20;
};

extern "C" void FUN_0887e044(Obj_0887e044 *o)
{
    void *r = o->f0c;
    o->vt = DAT_08bb0980;
    if (r) {
        FUN_0887dc00(r);
        FUN_08a9e0cc(r);
    }
    FUN_0888b898(&o->sub_20);
    o->vt = DAT_08bb0828;
    FUN_08a9e0cc(o);
}
