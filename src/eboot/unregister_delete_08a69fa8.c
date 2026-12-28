/* LBPMATCH module=EBOOT.BIN start=0x08a69fa8 end=0x08a69ff4 symbol=FUN_08a69fa8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/m2c_08a69f64.c.; exact match verified; names and types await human review. */
struct Owner_08a69fa8 { void *vt; char unk_04[584]; int key; };
struct Context_08a69fa8 { char unk_00[2940]; int registry; };
extern char DAT_08bc75c0[];
extern struct Context_08a69fa8 *FUN_08a50fbc(void);
extern void FUN_08a8e484(void *, void *, int);
extern void FUN_08a6ae78(void *);
extern void FUN_08a9e0cc(void *);
void FUN_08a69fa8(struct Owner_08a69fa8 *self)
{
    self->vt = DAT_08bc75c0;
    FUN_08a8e484(&FUN_08a50fbc()->registry, self, self->key);
    FUN_08a6ae78(self);
    FUN_08a9e0cc(self);
}
