/* LBPMATCH module=EBOOT.BIN start=0x08a97174 end=0x08a97220 symbol=FUN_08a97174 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wd, Gemini 4 Neon), after src/eboot/construct_08a958d4.c; exact match verified; names and types await human review. */
extern char DAT_08bca608[];
extern void *FUN_08a9e838(int);
extern void *FUN_08a0d5a4(void *);
extern void FUN_08a0adf8(void *);
extern void FUN_08a94524(void *, void *);

struct Obj_08a97174 {
    void *vtable;
    unsigned char pad_04[0xbc];
    float unk_c0;
    float unk_c4;
    void *ptr_c8;
    float unk_cc;
    float unk_d0;
    float unk_d4;
    float unk_d8;
    float unk_dc;
    int unk_e0;
    int unk_e4;
};

struct Obj_08a97174 *FUN_08a97174(struct Obj_08a97174 *self)
{
    struct Obj_08a97174 *p = (struct Obj_08a97174 *)FUN_08a9e838(240);
    FUN_08a0adf8(p);
    p->vtable = DAT_08bca608;
    FUN_08a94524(p, self);
    p->unk_c0 = self->unk_c0;
    p->unk_c4 = self->unk_c4;
    p->ptr_c8 = FUN_08a0d5a4(self->ptr_c8);
    p->unk_cc = self->unk_cc;
    p->unk_d0 = self->unk_d0;
    p->unk_d4 = self->unk_d4;
    p->unk_d8 = self->unk_d8;
    p->unk_dc = self->unk_dc;
    p->unk_e0 = self->unk_e0;
    p->unk_e4 = self->unk_e4;
    return p;
}
