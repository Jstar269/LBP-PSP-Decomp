/* LBPMATCH module=EBOOT.BIN start=0x0894b474 end=0x0894b4d0 symbol=FUN_0894b474 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/function_0887e664.c; exact match verified; names and types await human review. */
extern char DAT_08bb7798, DAT_08bb7778;
extern void FUN_0894a8d8(void *);
extern void FUN_08a9e0cc(void *);

struct Obj_0894b474 {
    void *vt;
    int pad;
    void *child;
};

void FUN_0894b474(struct Obj_0894b474 *o)
{
    void *x = o->child;
    o->vt = &DAT_08bb7798;
    if (x) {
        FUN_0894a8d8(x);
        FUN_08a9e0cc(x);
    }
    o->vt = &DAT_08bb7778;
}
