/* LBPMATCH module=EBOOT.BIN start=0x08a6a640 end=0x08a6a6e0 symbol=FUN_08a6a640 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tc, GPT-6.3 Astra), after src/eboot/FUN_08a5f598.cpp; exact match verified; names and types await human review. */
struct Clone_08a6a640 {
    void **vtable;
    char base[584];
    void **secondary;
    char unk_250[164];
    int first, second, third;
    float value;
    unsigned char active;
};
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_08a35bc4(Clone_08a6a640 *, int);
extern "C" void FUN_08a355d0(Clone_08a6a640 *, const Clone_08a6a640 *, void *);
extern void *DAT_08bc7700[];
extern void *DAT_08bc7854[];

extern "C" Clone_08a6a640 *FUN_08a6a640(const Clone_08a6a640 *src, void *context)
{
    Clone_08a6a640 *dst = static_cast<Clone_08a6a640 *>(FUN_08a9e838(784));
    FUN_08a35bc4(dst, 30);
    dst->vtable = DAT_08bc7700;
    dst->secondary = DAT_08bc7854;
    FUN_08a355d0(dst, src, context);
    dst->first = src->first;
    dst->second = src->second;
    dst->third = src->third;
    dst->value = src->value;
    dst->active = src->active;
    return dst;
}
