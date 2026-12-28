/* LBPMATCH module=EBOOT.BIN start=0x0896b0f0 end=0x0896b138 symbol=FUN_0896b0f0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/m2c_08a4c318.c; exact match verified; names and types await human review. */
struct Obj_0896b0f0 {
    void **vt;
    char unk_04[16];
    void *buf_14;
};

extern void *DAT_08bb88f0[];
extern void *DAT_08bab5b8[];
extern void FUN_08a9e0cc(void *p);

void FUN_0896b0f0(struct Obj_0896b0f0 *self)
{
    self->vt = DAT_08bb88f0;
    FUN_08a9e0cc(self->buf_14);
    self->vt = DAT_08bab5b8;
    self->buf_14 = 0;
    FUN_08a9e0cc(self);
}
