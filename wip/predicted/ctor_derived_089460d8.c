/* LBPMATCH module=EBOOT.BIN start=0x089460d8 end=0x08946168 symbol=FUN_089460d8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5), in the form that fits the notes of wip/ctor_derived_089460d8.c; not compared with the retail code yet; names and types await human review. */
struct Slice { int a, b; };
extern void FUN_08944bf0(void *);
extern void FUN_08a9c304(void *, struct Slice);
extern void FUN_0894a258(void *);
extern void *FUN_08b9eb88(void *, int, unsigned int);
extern char DAT_08bb7270, DAT_08bb7350, DAT_08bb7364;
struct D {
    void *vt;
    int pad1[17];
    int name[6];
    int f96, f100;
    void *vt2;
    int f108;
    long long f112;
    char buf[288];
    char *pbuf;
};
void FUN_089460d8(struct D *o)
{
    struct Slice s;
    FUN_08944bf0(o);
    o->vt = &DAT_08bb7270;
    s.a = 0;
    s.b = 0;
    FUN_08a9c304(o->name, s);
    o->f96 = 0;
    o->f100 = 0;
    FUN_0894a258(&o->vt2);
    o->vt = &DAT_08bb7350;
    o->vt2 = &DAT_08bb7364;
    o->f112 = 0;
    o->pbuf = o->buf;
    FUN_08b9eb88(o->buf, 0, 288);
}
// The pair {0,0} is passed by value (the ABI passes 8 bytes by reference to a copy): no local has its address taken, so the last call may be a jump.
// The two words at +112 are one 64-bit value: a zero of that type is built in a0/a1 before it is stored.
