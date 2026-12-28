/* LBPMATCH module=EBOOT.BIN start=0x0887f328 end=0x0887f3d0 symbol=FUN_0887f328 lang=c99 rodata=0x08bb0a60 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5), in the form that fits the notes of wip/desc_new_0887f328.c; not compared with the retail code yet; names and types await human review. */
extern void *FUN_08a9e838(int);
extern void FUN_0885daa0(void *, const char *, void *);
enum Kind { KIND_LIST = 5, KIND_USER = 7 };
struct Desc { int a, b, one, d, e, f, g, h; enum Kind kind; };
struct Sub { enum Kind kind; int a, b, c, d, e, f; };
struct Src { int p0; struct Sub sub; };
void *FUN_0887f328(struct Src *s)
{
    struct Desc d;
    struct Sub *p = &s->sub;
    void *o;
    d.a = p->a;
    d.b = p->b;
    d.kind = p->kind;
    d.d = p->d;
    d.e = 0;
    d.f = 0;
    d.g = 0;
    d.h = 0;
    d.one = 1;
    switch (d.kind) {
    case KIND_USER:
        d.g = p->e;
        break;
    case KIND_LIST:
        d.f = p->c;
        d.e = 1;
        break;
    }
    o = FUN_08a9e838(444);
    FUN_0885daa0(o, "level browse", &d);
    return o;
}
// Kind is an enum. Its load then does not alias the int stores to the local, has fewer dependents, and the scheduler takes the load of p->b before it.
