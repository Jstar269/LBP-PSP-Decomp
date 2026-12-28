/* LBPMATCH module=EBOOT.BIN start=0x089452dc end=0x08945334 symbol=FUN_089452dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_08945068.cpp; unverified fix2 exact match verified (Codex); names and types await human review. */
extern "C" {
    void FUN_08944bf0(void *self);
    void FUN_0894a258(void *p);
}
extern void *DAT_08bb73a0[], *DAT_08bb73b4[];

struct Obj_089452dc {
    void **vt;
    int pad[16];
    void **f68;
    int f72, f76, f80, f84, f88;
};

extern "C" void FUN_089452dc(Obj_089452dc *o)
{
    FUN_08944bf0(o);
    FUN_0894a258(&o->f68);
    o->vt = DAT_08bb73a0;
    o->f68 = DAT_08bb73b4;
    o->f72 = 0;
    o->f76 = 0;
    o->f80 = 0;
    o->f84 = 0;
    o->f88 = 0;
}
