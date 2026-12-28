/* LBPMATCH module=EBOOT.BIN start=0x0894a568 end=0x0894a5a0 symbol=FUN_0894a568 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/dtor_mutex_08839900.c; exact match verified; names and types await human review. */
struct Obj_0894a568 {
    void *vtbl;
    char pad[0x1a8];
    int member; /* +0x1ac */
};

extern char DAT_08bb7760[];
extern void FUN_0894a494(void *member);
extern void FUN_08a9e0cc(void *self);

void FUN_0894a568(struct Obj_0894a568 *self)
{
    self->vtbl = DAT_08bb7760;
    FUN_0894a494(&self->member);
    FUN_08a9e0cc(self);
}
