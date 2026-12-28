/* LBPMATCH module=EBOOT.BIN start=0x08a938ec end=0x08a93944 symbol=FUN_08a938ec lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wd, Gemini 4 Neon), after src/eboot/f08a0d020_08a0d020.c; exact match verified; names and types await human review. */
extern char DAT_08bca138[];
extern void *FUN_08a9e838(int);
extern void FUN_08a0adf8(void *);
extern void FUN_08a940e0(void *, void *);

struct Obj_08a938ec {
    void *vtable;
};

void *FUN_08a938ec(void *arg)
{
    struct Obj_08a938ec *s = (struct Obj_08a938ec *)FUN_08a9e838(224);
    FUN_08a0adf8(s);
    s->vtable = DAT_08bca138;
    FUN_08a940e0(s, arg);
    return s;
}
