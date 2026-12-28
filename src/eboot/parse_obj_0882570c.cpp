/* LBPMATCH module=EBOOT.BIN start=0x0882570c end=0x08825798 symbol=FUN_0882570c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_08825798.cpp; exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e824(int n);
extern "C" void FUN_08ba0984(const char *s, const char *fmt, void *a, void *b, void *c, void *d, void *e, void *f, void *g, void *h, void *i, void *j);
extern char DAT_08bad828[];

struct Obj_0882570c {
    int f0, f4, f8, f12, f16, f20, f24, f28, f32, f36;
};

extern "C" void FUN_0882570c(void *unused, const char *s, Obj_0882570c **out)
{
    Obj_0882570c *m = (Obj_0882570c *)FUN_08a9e824(40);
    FUN_08ba0984(s, DAT_08bad828, &m->f0, &m->f4, &m->f8, &m->f12, &m->f16, &m->f20, &m->f24, &m->f28, &m->f32, &m->f36);
    *out = m;
}
