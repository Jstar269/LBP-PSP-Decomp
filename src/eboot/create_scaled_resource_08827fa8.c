/* LBPMATCH module=EBOOT.BIN start=0x08827fa8 end=0x088280b4 symbol=FUN_08827fa8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ua, Codex), after src/eboot/FUN_08806440.c; exact match verified; names and types await human review. */
#include "lbp/resource_create.h"

struct Options_08827fa8 {
    unsigned kind;
    char name[80];
    unsigned unk_54, unk_58;
    float scale;
    unsigned fields[7];
};
typedef void (*Method_08827fa8)(ResourceObject *);
extern void FUN_089f1a64(int);
extern void FUN_089f19c0(int);
extern void *FUN_08b9eb88(void *, int, unsigned);
extern int FUN_08a9b8a4(ResourceKey *, int);
extern void *FUN_08a9d790(ResourceKey *);
extern ResourceObject *FUN_08a9e838(unsigned);
extern void FUN_08a62e2c(ResourceObject *, void *, struct Options_08827fa8 *, int, int);

static inline void initKey_08827fa8(ResourceKey *key, int id)
{
    int tag = FUN_08a9b8a4(key, id);
    key->a = id;
    key->b = tag;
}

ResourceObject *FUN_08827fa8(void *self, int id, unsigned kind, float scale)
{
    FUN_089f1a64(26);
    struct Options_08827fa8 options;
    options.kind = kind;
    options.scale = scale;
    options.unk_54 = 0;
    options.unk_58 = 0;
    options.fields[4] = 0;
    options.fields[3] = 0;
    options.fields[2] = 0;
    options.fields[0] = 0;
    options.fields[1] = 0;
    FUN_08b9eb88(options.name, 0, sizeof(options.name));
    options.fields[5] = 0;
    options.fields[6] = 0;

    ResourceKey instanceKey, key;
    initKey_08827fa8(&key, id);
    void *resource = FUN_08a9d790(&key);
    initKey_08827fa8(&instanceKey, id);
    ResourceObject *object = FUN_08a9e838(576);
    FUN_08a62e2c(object, resource, &options, 0, 22);
    ((Method_08827fa8)object->vtbl[11])(object);
    ((Method_08827fa8)object->vtbl[12])(object);
    FUN_089f19c0(26);
    return object;
}
