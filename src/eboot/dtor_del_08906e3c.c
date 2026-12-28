/* LBPMATCH module=EBOOT.BIN start=0x08906e3c end=0x08906eac symbol=FUN_08906e3c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/f08990de4_08990de4.c; exact match verified; names and types await human review. */
extern char DAT_08bb5dd0;
extern void FUN_088050b8(void *);
extern void FUN_08a9bff8(void *);
extern void FUN_0899e45c(void *);
extern void FUN_08a9e0cc(void *);

struct Obj_08906e3c {
    void *v;
    char pad_04[44];
    char sub_30[24];
    void *ptr_48;
    int pad_4c;
    char sub_50[24];
    void *ptr_68;
};

void FUN_08906e3c(struct Obj_08906e3c *s)
{
    s->v = &DAT_08bb5dd0;
    if (s->ptr_68)
        FUN_088050b8(s->ptr_68);
    FUN_08a9bff8(s->sub_50);
    if (s->ptr_48)
        FUN_088050b8(s->ptr_48);
    FUN_08a9bff8(s->sub_30);
    FUN_0899e45c(s);
    FUN_08a9e0cc(s);
}
