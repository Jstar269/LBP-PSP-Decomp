/* LBPMATCH module=EBOOT.BIN start=0x08a98fe4 end=0x08a9905c symbol=FUN_08a98fe4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/destroy_08a98f04.c; exact match verified; names and types await human review. */
extern char DAT_08bca6b0;
extern void FUN_08a2ef7c(void *), FUN_08a9e0cc(void *), FUN_08adc5d8(void *), FUN_08adcd14(void *), FUN_08a6ae78(void *);
struct Owner_08a98fe4 { void *vt; char pad[584]; void *child, *resource, *context; };

void FUN_08a98fe4(struct Owner_08a98fe4 *obj)
{
    void *child = obj->child;
    obj->vt = &DAT_08bca6b0;
    if (child) {
        FUN_08a2ef7c(child);
        FUN_08a9e0cc(child);
        FUN_08adc5d8(obj->context);
    }
    if (obj->resource)
        FUN_08adcd14(obj->resource);
    FUN_08a6ae78(obj);
    FUN_08a9e0cc(obj);
}
