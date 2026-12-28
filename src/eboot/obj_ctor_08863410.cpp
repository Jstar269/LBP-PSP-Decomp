/* LBPMATCH module=EBOOT.BIN start=0x08863410 end=0x08863590 symbol=FUN_08863410 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/obj_ctor_08856798.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_0885d290(void *o, int a, int b, int c);
extern "C" void FUN_0885d244(void *o, const char *s);
extern "C" void *FUN_08a9e838(unsigned size);
extern "C" void FUN_08ad3088(void *m);
extern "C" void FUN_08ad2810(void *m);
extern "C" int DAT_08bef8f4;
extern "C" void FUN_08876c60(void *o, int size, unsigned char mode, int a, int b);
extern "C" const char *FUN_08887624();
extern "C" int FUN_08887898();
extern "C" int FUN_088876b8();
extern "C" const char *FUN_0888287c(int a, int b);
extern "C" void FUN_08ba0868(char *buf, int n, const char *fmt, ...);
extern char DAT_08bafce8[];
extern void *DAT_08bafc28[];

struct RefObj_08863410 {
    virtual void f0();
    virtual void destroy();
    int rc;
};

struct Ref_08863410 {
    RefObj_08863410 *p;
    Ref_08863410() : p(0) {}
    Ref_08863410(RefObj_08863410 *q) : p(q) {}
    ~Ref_08863410() {
        RefObj_08863410 *q = p;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --q->rc;
            FUN_08ad2810(&DAT_08bef8f4);
            if (n == 0)
                q->destroy();
        }
    }
};

inline RefObj_08863410 *make_buffer()
{
    void *m = FUN_08a9e838(0x34);
    FUN_08876c60(m, 0x400, 1, 0, 0);
    return (RefObj_08863410 *)m;
}

struct Obj_08863410 {
    void **vt;
    int pad[51];
    int unk_d0;
};

extern "C" void FUN_0885cc04(Obj_08863410 *o, const Ref_08863410 &a, const Ref_08863410 &b);

extern "C" void FUN_08863410(Obj_08863410 *o, int arg1)
{
    char url[256];
    FUN_0885d290(o, 4, 1, 5);
    o->vt = DAT_08bafc28;
    o->unk_d0 = 0;
    const char *base = FUN_08887624();
    int a = FUN_08887898();
    int b = FUN_088876b8();
    const char *mid = FUN_0888287c(a, b);
    FUN_08ba0868(url, 256, DAT_08bafce8, base, mid, arg1);
    FUN_0885d244(o, url);
    FUN_0885cc04(o, Ref_08863410(), Ref_08863410(make_buffer()));
}
