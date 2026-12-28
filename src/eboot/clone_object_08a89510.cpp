/* LBPMATCH module=EBOOT.BIN start=0x08a89510 end=0x08a895d0 symbol=FUN_08a89510 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
struct Pair_08a89510 { int first, second; };
struct Clone_08a89510 {
    void **vtable;
    char base[432];
    Pair_08a89510 pair;
    unsigned char active;
    int unk_1c0;
    short unk_1c4;
    int x, y, z;
    unsigned char pending;
};
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_08a38dac(Clone_08a89510 *, int);
extern "C" void FUN_08a9964c(Clone_08a89510 *, const Clone_08a89510 *, void *);
extern "C" void *FUN_0891a58c();
extern "C" void FUN_08919dc8(void *, void *);
extern void *DAT_08bc9200[];
extern void *DAT_08bca7e0[];

extern "C" Clone_08a89510 *FUN_08a89510(const Clone_08a89510 *src, void *context)
{
    Clone_08a89510 *dst = static_cast<Clone_08a89510 *>(FUN_08a9e838(480));
    FUN_08a38dac(dst, 47);
    dst->vtable = DAT_08bca7e0;
    FUN_08919dc8(FUN_0891a58c(), dst);
    dst->vtable = DAT_08bc9200;
    FUN_08a9964c(dst, src, context);
    dst->pair = src->pair;
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->active = 0;
    dst->unk_1c0 = 0;
    dst->unk_1c4 = 0;
    dst->pending = 0;
    return dst;
}
