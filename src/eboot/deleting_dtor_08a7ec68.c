/* LBPMATCH module=EBOOT.BIN start=0x08a7ec68 end=0x08a7ecb8 symbol=FUN_08a7ec68 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vd, Gemini 4 Neon), after src/eboot/deleting_dtor_08904748.c; exact match verified; names and types await human review. */
struct Obj_08a7ec68 {
    void **vt;
    unsigned char pad_04[0x9c];
    void *res_a0;
};

extern void *DAT_08bc85e0[];
extern void FUN_08a9e0c4(void *);
extern void FUN_08a35074(struct Obj_08a7ec68 *);
extern void FUN_08a9e0cc(void *);

void FUN_08a7ec68(struct Obj_08a7ec68 *self)
{
    self->vt = DAT_08bc85e0;
    if (self->res_a0 != 0) {
        FUN_08a9e0c4(self->res_a0);
        self->res_a0 = 0;
    }
    FUN_08a35074(self);
    FUN_08a9e0cc(self);
}
