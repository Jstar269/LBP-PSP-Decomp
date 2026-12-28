/* LBPMATCH module=EBOOT.BIN start=0x08884750 end=0x08884794 symbol=FUN_08884750 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/f0888451c_0888451c.c; exact match verified; names and types await human review. */
struct Obj_08884750 {
    void *vtbl;
    char pad[0x28];
    int member; /* +0x2c */
};

extern int DAT_08bb0b70;
extern int DAT_08bedc2c;
extern void FUN_0888f6b0(void *);
extern void FUN_08884634(void *);

void FUN_08884750(struct Obj_08884750 *p)
{
    p->vtbl = &DAT_08bb0b70;
    FUN_0888f6b0(&p->member);
    FUN_08884634(p);
    DAT_08bedc2c = 0;
}
