/* LBPMATCH module=EBOOT.BIN start=0x089046bc end=0x08904704 symbol=FUN_089046bc lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/m2c_0899fc08.c; exact match verified; names and types await human review. */
struct Obj_089046bc {
    void **vt;
    char unk_04[32];
    int field_24;
    int field_28;
    int field_2c;
};

extern void *DAT_08bb5b90[];
extern void FUN_0899e41c(struct Obj_089046bc *self);

void FUN_089046bc(struct Obj_089046bc *self, int arg)
{
    FUN_0899e41c(self);
    self->vt = DAT_08bb5b90;
    self->field_28 = arg;
    self->field_24 = 0;
    self->field_2c = 0;
}
