/* LBPMATCH module=EBOOT.BIN start=0x08a3cfc4 end=0x08a3d06c symbol=FUN_08a3cfc4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tc, GPT-6.3 Astra), after src/eboot/FUN_08a5f598.cpp; exact match verified; names and types await human review. */
struct Clone_08a3cfc4 {
    void **vtable;
    char base[584];
    unsigned char enabled, pending;
    int unk_250;
    char unk_254[12];
    char member[48];
    unsigned char active;
    int x, y, z, u, v, w, first, second;
    unsigned char flag;
};
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_08a356a4(Clone_08a3cfc4 *, int);
extern "C" void FUN_08a3c1d0(Clone_08a3cfc4 *, const Clone_08a3cfc4 *, void *);
extern "C" void FUN_08a5b3c4(void *);
extern void *DAT_08bc4a80[];

extern "C" Clone_08a3cfc4 *FUN_08a3cfc4(const Clone_08a3cfc4 *src, void *context)
{
    Clone_08a3cfc4 *dst = static_cast<Clone_08a3cfc4 *>(FUN_08a9e838(704));
    FUN_08a356a4(dst, 9);
    dst->vtable = DAT_08bc4a80;
    dst->enabled = 0;
    dst->pending = 0;
    dst->unk_250 = 0;
    FUN_08a5b3c4(dst->member);
    dst->active = 0;
    dst->first = 0;
    dst->second = 0;
    dst->flag = 0;
    dst->x = 0;
    dst->y = 0;
    dst->z = 0;
    dst->u = 0;
    dst->v = 0;
    dst->w = 0;
    FUN_08a3c1d0(dst, src, context);
    return dst;
}
