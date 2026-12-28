/* LBPMATCH module=EBOOT.BIN start=0x088460e4 end=0x08846160 symbol=FUN_088460e4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/fun_08843dc4.c; exact match verified; names and types await human review. */
extern void *DAT_08bae730[];
extern void *DAT_08bae3e8[];
extern char DAT_08bedb94[];
extern void FUN_08a9e0c4(void *);

struct Obj_088460e4 {
    void **vt;
    int pad[4];
    char *buf14;
    char *buf18;
};

void FUN_088460e4(struct Obj_088460e4 *self)
{
    self->vt = DAT_08bae730;
    if (self->buf18 != DAT_08bedb94 && self->buf18 != 0)
        FUN_08a9e0c4(self->buf18);
    if (self->buf14 != DAT_08bedb94 && self->buf14 != 0)
        FUN_08a9e0c4(self->buf14);
    self->vt = DAT_08bae3e8;
}
