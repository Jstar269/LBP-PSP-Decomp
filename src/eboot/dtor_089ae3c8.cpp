/* LBPMATCH module=EBOOT.BIN start=0x089ae3c8 end=0x089ae420 symbol=FUN_089ae3c8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/FUN_089acbc8.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_0896cd08(void *p);
extern void *DAT_08bc08b8[], *DAT_08bc0538[];
struct Res_089ae3c8 { virtual void v0(); virtual void release(); };
struct Obj_089ae3c8 { void **vt; int pad[34]; Res_089ae3c8 *res; };
extern "C" void FUN_089ae3c8(Obj_089ae3c8 *o)
{
    Res_089ae3c8 *r = o->res;
    o->vt = DAT_08bc08b8;
    if (r) r->release();
    o->vt = DAT_08bc0538;
    FUN_0896cd08(o);
}
