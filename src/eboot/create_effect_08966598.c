/* LBPMATCH module=EBOOT.BIN start=0x08966598 end=0x089666e0 symbol=FUN_08966598 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_089666e0.c; exact match verified; names and types await human review. */
struct Obj_08966598 {
    int pad0;
    int pad1;
    int count;
    int pad2[2];
    int lock[1];
};

struct ColorSet_08966598 {
    unsigned pad[4];
    unsigned r0, g0, b0, a0;
    unsigned r1, g1, b1, a1;
};

struct Inner_08966598 {
    int pad0;
    int pad1;
    float *f;
    struct ColorSet_08966598 *colors;
};

struct Mid_08966598 {
    int pad;
    struct Inner_08966598 *in;
};

struct Ctx_08966598 {
    char pad0[20];
    struct Obj_08966598 *ref;
    char pad1[660];
    struct Mid_08966598 *mid;
};

extern struct Ctx_08966598 *DAT_08be85fc;
extern void FUN_08ad3088(int *lock);
extern void FUN_08ad2810(int *lock);
extern void FUN_088050b8(void *o);
extern void *FUN_08a9e838(int n);
extern void FUN_089ce348(void *o, struct Obj_08966598 **r, int a, int b);
extern void FUN_089dd50c(float f, void *o, void *p, unsigned color, int b, int c, int d);

void *FUN_08966598(unsigned char flag)
{
    struct Obj_08966598 *ref = DAT_08be85fc->ref;
    struct Mid_08966598 *m = DAT_08be85fc->mid;
    struct Obj_08966598 *tmp = ref;
    void *a;
    void *b;
    unsigned color;
    float f;

    if (ref != 0) {
        FUN_08ad3088(ref->lock);
        ref->count = ref->count + 1;
        FUN_08ad2810(ref->lock);
    }
    a = FUN_08a9e838(208);
    FUN_089ce348(a, &tmp, 0, 0);
    if (tmp != 0)
        FUN_088050b8(tmp);
    if (flag != 0) {
        struct ColorSet_08966598 *c = m->in->colors;
        color = (c->a1 << 24) + (c->b1 << 16) + (c->g1 << 8) + c->r1;
    } else {
        struct ColorSet_08966598 *c = m->in->colors;
        color = (c->a0 << 24) + (c->b0 << 16) + (c->g0 << 8) + c->r0;
    }
    f = *m->in->f;
    b = FUN_08a9e838(128);
    FUN_089dd50c(f, b, a, color, 0, 0, 0);
    return b;
}
