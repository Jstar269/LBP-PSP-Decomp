/* LBPMATCH module=EBOOT.BIN start=0x08947880 end=0x08947934 symbol=FUN_08947880 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5), in the form that fits the notes of wip/init_view_08947880.c; not compared with the retail code yet; names and types await human review. */
extern void *FUN_08b9eb88(void *, int, int);
extern int FUN_08baa4fc(void *, void *);
extern void FUN_08ba0868(char *, int, const char *);
extern const char *DAT_08bef8d8;
struct Src { char pad[20]; int f20; char name[1]; };
struct SrcP { struct Src *s; };
struct O {
    int pad0;
    int size;
    int a8, a12;
    int f16, f20, f24, f28;
    char pad1[20];
    int f52;
    char pad2[8];
    char title[16];
    char name[16];
    char pad3[1428];
    int f1524, f1528, f1532;
};
void FUN_08947880(struct O *o, struct SrcP *p)
{
    FUN_08b9eb88(&o->size, 0, 1536);
    o->size = 1536;
    FUN_08baa4fc(&o->a8, &o->a12);
    o->f28 = 31;
    o->f16 = 32;
    o->f24 = 33;
    o->f20 = 34;
    FUN_08ba0868(o->title, 13, DAT_08bef8d8);
    FUN_08ba0868(o->name, 20, (const char *)p->s + 24);
    o->f52 = 12;
    {
        struct Src *q = p->s;
        int f = q->f20;
        o->f1532 = (int)((char *)q + 44);
        o->f1524 = f;
    }
}
// FUN_08baa4fc returns a value (declared int, result unused). A call that sets v0 lets the size store move behind the argument setup into its delay slot.
