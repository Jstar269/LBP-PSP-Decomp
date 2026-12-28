/* LBPMATCH module=EBOOT.BIN start=0x08a87d94 end=0x08a87e34 symbol=FUN_08a87d94 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
struct Vec3_08a87d94 { int first, second, third; };
struct Clone_08a87d94 {
    void **vtable;
    char base[472];
    Vec3_08a87d94 vec;
    int transient, fourth;
    float value;
    unsigned char active;
};
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_08a38dac(Clone_08a87d94 *, int);
extern "C" void FUN_08a9a114(Clone_08a87d94 *, const Clone_08a87d94 *, void *);
extern void *DAT_08bc90b0[];

extern "C" Clone_08a87d94 *FUN_08a87d94(const Clone_08a87d94 *src, void *context)
{
    Clone_08a87d94 *dst = static_cast<Clone_08a87d94 *>(FUN_08a9e838(512));
    FUN_08a38dac(dst, 46);
    dst->vtable = DAT_08bc90b0;
    FUN_08a9a114(dst, src, context);
    dst->vec = src->vec;
    dst->active = src->active;
    dst->fourth = src->fourth;
    dst->value = src->value;
    dst->transient = 0;
    return dst;
}
