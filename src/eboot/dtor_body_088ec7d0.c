/* LBPMATCH module=EBOOT.BIN start=0x088ec7d0 end=0x088ec810 symbol=FUN_088ec7d0 lang=c99 cc=gcc410-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/dtor_body_089ea93c.c; exact match verified; names and types await human review. */
extern char DAT_08bb4cc8[];
extern char DAT_08babc90[];
extern void FUN_088cc71c(void *member);

typedef struct Obj_088ec7d0 {
    void *vt;
    char pad[0x10];
    int member;
} Obj_088ec7d0;

void FUN_088ec7d0(Obj_088ec7d0 *self)
{
    self->vt = DAT_08bb4cc8;
    FUN_088cc71c(&self->member);
    self->vt = DAT_08babc90;
}
