/* LBPMATCH module=EBOOT.BIN start=0x08a3a458 end=0x08a3a4f8 symbol=FUN_08a3a458 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/lazy_obj_register_08a3a6c0.c; exact match verified; names and types await human review. */
struct Owner_08a3a458 { char pad[216]; int key[3]; void *item; };
extern void *FUN_08a50fbc(void);
extern void *FUN_08a52bb8(void *, const int *);
extern void FUN_08a6afcc(void *, int);
extern void FUN_08a6afe4(void *, int);
extern void FUN_08a6afb4(void *, int);

void FUN_08a3a458(struct Owner_08a3a458 *self)
{
    void *item = self->item;
    if (!item) {
        item = FUN_08a52bb8(FUN_08a50fbc(), self->key);
        self->item = item;
    }
    FUN_08a6afcc(item, 0);
    FUN_08a6afe4(item, 0);
    FUN_08a6afb4(item, 1);
}
