/* LBPMATCH module=EBOOT.BIN start=0x08a943a8 end=0x08a94430 symbol=FUN_08a943a8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void *DAT_08bca268[];
extern void *FUN_08a9e838(int);
extern void FUN_08a0adf8(void *);
extern void FUN_08a94524(void *, void *);
struct Obj_08a943a8 {
    void **vtable;
    char unk_04[188];
    float unk_c0;
    float unk_c4;
    float unk_c8;
    float unk_cc;
    unsigned unk_d0 : 1;
};
struct Obj_08a943a8 *FUN_08a943a8(struct Obj_08a943a8 *self)
{
    struct Obj_08a943a8 *p = (struct Obj_08a943a8 *)FUN_08a9e838(224);
    FUN_08a0adf8(p);
    p->vtable = DAT_08bca268;
    FUN_08a94524(p, self);
    p->unk_c0 = self->unk_c0;
    p->unk_c4 = self->unk_c4;
    p->unk_c8 = self->unk_c8;
    p->unk_cc = self->unk_cc;
    p->unk_d0 = self->unk_d0;
    return p;
}
