/* LBPMATCH module=EBOOT.BIN start=0x0893e2c4 end=0x0893e3e0 symbol=FUN_0893e2c4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/create_resource_0883b0a0.c; exact match verified; names and types await human review. */
#include "lbp/resource_create.h"

extern void *DAT_08bb6fd8;
extern void *DAT_08be84a8;
extern void FUN_08a9c304(ResourceHandleBlock *out, ResourceKey *key);
extern void FUN_08aaa9a0(ResourceHandleBlock *p);
extern int FUN_08a9d790(ResourceKey *p);
extern int FUN_08aaa780(int *p);
extern ResourceObject *FUN_08a9e838(unsigned size);
extern void FUN_08839938(ResourceObject *o, int arg);
extern int FUN_08aaa924(void *mgr, ResourceObject *o);
extern void FUN_08a9bff8(ResourceHandleBlock *p);

ResourceObject **FUN_0893e2c4(ResourceObject **out, ResourceKey *key)
{
    int it;
    ResourceKey c2;
    ResourceKey c1;
    ResourceKey k;
    ResourceHandleBlock tmp;
    ResourceObject *obj = 0;
    k.b = key->b;
    k.a = key->a;
    FUN_08a9c304(&tmp, &k);
    FUN_08aaa9a0(&tmp);
    c1.a = tmp.a;
    c1.b = tmp.b;
    it = FUN_08a9d790(&c1);
    if (!FUN_08aaa780(&it)) {
        int arg;
        c2.a = tmp.a;
        c2.b = tmp.b;
        arg = FUN_08a9d790(&c2);
        obj = FUN_08a9e838(sizeof(ResourceObject));
        FUN_08839938(obj, arg);
        obj->vtbl = &DAT_08bb6fd8;
        obj->unk_ac = 0x100;
        obj->unk_a8 = 0;
        if (!(((int (*)(ResourceObject *))obj->vtbl[3])(obj) && FUN_08aaa924(DAT_08be84a8, obj))) {
            ((void (*)(ResourceObject *))obj->vtbl[1])(obj);
            obj = 0;
        }
    }
    *out = obj;
    FUN_08a9bff8(&tmp);
    return out;
}
