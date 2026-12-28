/* LBPMATCH module=EBOOT.BIN start=0x08945c54 end=0x08945cdc symbol=FUN_08945c54 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_08945974.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08944bf0(void *o);
    void FUN_08a9c304(void *o, void *t);
    void FUN_0894a258(void *o);
}
extern void *DAT_08bb7270[], *DAT_08bb72d8[], *DAT_08bb72ec[];

struct Slice_08945c54 {
    int a, b;
};

struct Obj_08945c54 {
    void **vt;
    int pad[17];
    int sub72[6];
    int f96, f100;
    void **f104;
    int f108;
    long long f112;
    long long f120;
};

extern "C" void FUN_08945c54(Obj_08945c54 *o)
{
    FUN_08944bf0(o);
    o->vt = DAT_08bb7270;
    Slice_08945c54 t;
    t.a = 0;
    t.b = 0;
    FUN_08a9c304(o->sub72, &t);
    o->f96 = 0;
    o->f100 = 0;
    FUN_0894a258(&o->f104);
    o->vt = DAT_08bb72d8;
    o->f120 = 0;
    o->f112 = 0;
    o->f104 = DAT_08bb72ec;
    o->f108 = 0;
}
