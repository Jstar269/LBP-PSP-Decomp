/* LBPMATCH module=EBOOT.BIN start=0x08a92f20 end=0x08a92f78 symbol=FUN_08a92f20 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wd, Gemini 4 Neon), after src/eboot/f08a0d020_08a0d020.c; exact match verified; names and types await human review. */
extern char DAT_08bca0a0[];
extern void *FUN_08a9e838(int);
extern void FUN_08a0adf8(void *);
extern void FUN_08a92e78(void *, void *);

struct Obj_08a92f20 {
    void *vtable;
};

void *FUN_08a92f20(void *arg)
{
    struct Obj_08a92f20 *s = (struct Obj_08a92f20 *)FUN_08a9e838(208);
    FUN_08a0adf8(s);
    s->vtable = DAT_08bca0a0;
    FUN_08a92e78(s, arg);
    return s;
}
