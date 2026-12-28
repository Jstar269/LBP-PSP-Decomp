/* LBPMATCH module=EBOOT.BIN start=0x08978ff0 end=0x0897905c symbol=FUN_08978ff0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_08974b9c.cpp; exact match verified; names and types await human review. */
extern "C" {
    char *FUN_08a9e824(int n);
    void FUN_08b9eb88(void *p, int v, int n);
}
extern void *DAT_08bbd8b8[];

struct Obj_08978ff0 {
    void **vt;
    int f4;
    int f8;
    int f12;
    char *buf;
    int cap;
    int f24;
    int f28;
};

extern "C" void FUN_08978ff0(Obj_08978ff0 *o, int a1, int n, int a3, int a4)
{
    int bytes = n << 2;
    o->vt = DAT_08bbd8b8;
    o->f12 = a1;
    o->cap = n;
    o->f24 = a3;
    o->f28 = a4;
    o->f4 = 0;
    o->f8 = 0;
    o->buf = 0;
    char *m = FUN_08a9e824(bytes);
    o->buf = m;
    FUN_08b9eb88(m, 0, bytes);
}
