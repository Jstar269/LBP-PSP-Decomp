/* LBPMATCH module=EBOOT.BIN start=0x089ce210 end=0x089ce268 symbol=FUN_089ce210 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pd, Gemini 4 Neon), after src/eboot/dtor_089ce268.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_089e15dc(void *a, void *b, int c);
extern "C" void FUN_088050b8(void *p);
extern "C" void FUN_089d1988(void *p);
extern void *DAT_08bc1368[];
extern void *DAT_08bf0380;

struct Obj_089ce210 {
    void **vt;
    int pad[6];
    int f28;
    void *f32;
};

extern "C" void FUN_089ce210(Obj_089ce210 *o)
{
    o->vt = DAT_08bc1368;
    FUN_089e15dc(DAT_08bf0380, &o->f32, o->f28);
    if (o->f32)
        FUN_088050b8(o->f32);
    FUN_089d1988(o);
}
