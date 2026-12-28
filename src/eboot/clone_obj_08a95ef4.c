/* LBPMATCH module=EBOOT.BIN start=0x08a95ef4 end=0x08a95f74 symbol=FUN_08a95ef4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wd, Gemini 4 Neon), after src/eboot/f08a0d020_08a0d020.c; exact match verified; names and types await human review. */
extern char DAT_08bca4d8[];
extern void *FUN_08a9e838(int);
extern void FUN_08a0adf8(void *);
extern void FUN_08a09e6c(void *, void *);

struct Obj_08a95ef4 {
    void *vtable;
    unsigned char pad_04[0x64];
    float unk_68;
    float unk_6c;
    float unk_70;
    float unk_74;
    float unk_78;
};

struct Obj_08a95ef4 *FUN_08a95ef4(struct Obj_08a95ef4 *self)
{
    struct Obj_08a95ef4 *p = (struct Obj_08a95ef4 *)FUN_08a9e838(128);
    FUN_08a0adf8(p);
    p->vtable = DAT_08bca4d8;
    FUN_08a09e6c(p, self);
    p->unk_68 = self->unk_68;
    p->unk_6c = self->unk_6c;
    p->unk_70 = self->unk_70;
    p->unk_74 = self->unk_74;
    p->unk_78 = self->unk_78;
    return p;
}
