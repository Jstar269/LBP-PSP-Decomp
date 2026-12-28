/* LBPMATCH module=EBOOT.BIN start=0x0886bf48 end=0x0886c08c symbol=FUN_0886bf48 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/obj_ctor_08856798.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_0885d290(void *o, int a, int b, int c);
extern "C" void FUN_0885d244(void *o, const char *s);
extern "C" void *FUN_08a9e838(unsigned size);
extern "C" void FUN_08ad3088(void *m);
extern "C" void FUN_08ad2810(void *m);
extern "C" int DAT_08bef8f4;
extern "C" void FUN_08876c60(void *o, int size, unsigned char mode, int a, int b);
extern "C" const char *FUN_08887624();
extern "C" void FUN_08ba0868(char *buf, int n, const char *fmt, ...);
extern char DAT_08bb02ec[];
extern void *DAT_08bb0200[];

struct RefObj_0886bf48 {
    virtual void f0();
    virtual void destroy();
    int rc;
};

struct Ref_0886bf48 {
    RefObj_0886bf48 *p;
    Ref_0886bf48() : p(0) {}
    Ref_0886bf48(RefObj_0886bf48 *q) : p(q) {}
    ~Ref_0886bf48() {
        RefObj_0886bf48 *q = p;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --q->rc;
            FUN_08ad2810(&DAT_08bef8f4);
            if (n == 0)
                q->destroy();
        }
    }
};

inline RefObj_0886bf48 *make_buffer()
{
    void *m = FUN_08a9e838(0x34);
    FUN_08876c60(m, 0x800, 1, 0, 0);
    return (RefObj_0886bf48 *)m;
}

struct Obj_0886bf48 {
    void **vt;
};

extern "C" void FUN_0885cc04(Obj_0886bf48 *o, const Ref_0886bf48 &a, const Ref_0886bf48 &b);

extern "C" void FUN_0886bf48(Obj_0886bf48 *o)
{
    char url[256];
    FUN_0885d290(o, 4, 1, 5);
    o->vt = DAT_08bb0200;
    FUN_08ba0868(url, 256, DAT_08bb02ec, FUN_08887624());
    FUN_0885d244(o, url);
    FUN_0885cc04(o, Ref_0886bf48(), Ref_0886bf48(make_buffer()));
}
