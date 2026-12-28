/* LBPMATCH module=EBOOT.BIN start=0x08a9624c end=0x08a962ac symbol=FUN_08a9624c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/f08a0d020_08a0d020.c; exact match verified; names and types await human review. */
extern char DAT_08bc33f8;
extern void *FUN_08a9e838(int);
extern void FUN_08a0adf8(void *);
extern void FUN_08a0c088(void *, void *);

struct Obj_08a9624c {
    void *vtbl;
    char pad[124];
    int unk_80;
    int unk_84;
    char pad2[120];
};

void *FUN_08a9624c(void *arg)
{
    struct Obj_08a9624c *s = FUN_08a9e838(sizeof(struct Obj_08a9624c));
    FUN_08a0adf8(s);
    s->vtbl = &DAT_08bc33f8;
    s->unk_80 = 0;
    s->unk_84 = 0;
    FUN_08a0c088(s, arg);
    return s;
}
