/* LBPMATCH module=EBOOT.BIN start=0x08a95940 end=0x08a959ac symbol=FUN_08a95940 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/construct_08a958d4.c; exact match verified; names and types await human review. */
struct Obj_08a95940 {
    void *vtbl;
    char unk_04[0x7c];
    void *unk_80;
    void *unk_84;
    char unk_88[0x70];
    void *unk_f8;
    void *unk_fc;
};

extern char DAT_08bca3a8;
extern struct Obj_08a95940 *FUN_08a9e838(int);
extern void *FUN_08a0d5a4(void *);
extern void FUN_08a0adf8(struct Obj_08a95940 *);
extern void FUN_08a0c088(struct Obj_08a95940 *, struct Obj_08a95940 *);

struct Obj_08a95940 *FUN_08a95940(struct Obj_08a95940 *self)
{
    struct Obj_08a95940 *p = FUN_08a9e838(sizeof(struct Obj_08a95940));
    FUN_08a0adf8(p);
    p->vtbl = &DAT_08bca3a8;
    p->unk_80 = 0;
    p->unk_84 = 0;
    FUN_08a0c088(p, self);
    p->unk_f8 = FUN_08a0d5a4(self->unk_f8);
    return p;
}
