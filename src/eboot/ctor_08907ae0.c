/* LBPMATCH module=EBOOT.BIN start=0x08907ae0 end=0x08907b2c symbol=FUN_08907ae0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/m2c_0899fc08.c; exact match verified; names and types await human review. */
struct Obj_08907ae0 {
    void **vt;
    char unk_04[32];
    int field_24;
    int field_28;
    int field_2c;
    int field_30;
};

extern void *DAT_08bb5e10[];
extern void FUN_0899e41c(struct Obj_08907ae0 *self);

void FUN_08907ae0(struct Obj_08907ae0 *self, int arg)
{
    FUN_0899e41c(self);
    self->vt = DAT_08bb5e10;
    self->field_28 = arg;
    self->field_24 = 0;
    self->field_2c = 0;
    self->field_30 = 0;
}
