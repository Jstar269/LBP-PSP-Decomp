/* LBPMATCH module=EBOOT.BIN start=0x089029d4 end=0x08902a8c symbol=FUN_089029d4 lang=c++ rodata=0x08bab5e8 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/ref_call_088fcf54.cpp; exact match verified; names and types await human review. */
#include "lbp/dat_08bf7304.h"
#include "lbp/global_08a50fbc.h"
struct Res_089029d4 {
    virtual void v0();
    virtual void v1();
    virtual void release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void setScale(float f);
    int rc;
};
struct Owner_089029d4 {
    char pad[0x18];
    char flag;
    char pad2[3];
    Res_089029d4 *res;
};

extern "C" void FUN_0891074c(Owner_089029d4 *);
extern "C" void FUN_08a2f7f8(float, void *, Res_089029d4 **, char);

extern "C" void FUN_089029d4(Owner_089029d4 *o)
{
    FUN_0891074c(o);
    FUN_08a50fbc();
    o->flag = 0;
    Dat08bf7304 *w = DAT_08bf7304;
    o->res->setScale(0.0f);
    Res_089029d4 *r = o->res;
    void *cam = w->unk_24c;
    if (r)
        r->rc++;
    FUN_08a2f7f8(0.2f, cam, &r, 0);
    if (r && --r->rc == 0)
        r->release();
}
