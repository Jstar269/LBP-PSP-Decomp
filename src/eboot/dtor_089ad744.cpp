/* LBPMATCH module=EBOOT.BIN start=0x089ad744 end=0x089ad79c symbol=FUN_089ad744 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_089acbc8.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_0896cd08(void *p);
extern void *DAT_08bc0860[], *DAT_08bc0538[];
struct Res_089ad744 { virtual void v0(); virtual void release(); };
struct Obj_089ad744 { void **vt; int pad[53]; Res_089ad744 *res; };
extern "C" void FUN_089ad744(Obj_089ad744 *o)
{
    Res_089ad744 *r = o->res;
    o->vt = DAT_08bc0860;
    if (r) r->release();
    o->vt = DAT_08bc0538;
    FUN_0896cd08(o);
}
