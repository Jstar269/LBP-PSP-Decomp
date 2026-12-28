/* LBPMATCH module=EBOOT.BIN start=0x08a8bbd8 end=0x08a8bc3c symbol=FUN_08a8bbd8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/f08990de4_08990de4.c; exact match verified; names and types await human review. */
#include "lbp/reference_types.h"
extern char DAT_08bc95f8;
extern void FUN_088050b8(void *), FUN_08a35074(void *), FUN_08a9e0cc(void *);

void FUN_08a8bbd8(struct ReferenceOwner *obj)
{
    void *old = obj->reference;
    obj->vt = &DAT_08bc95f8;
    obj->reference = 0;
    if (old) {
        FUN_088050b8(old);
        if (obj->reference)
            FUN_088050b8(obj->reference);
    }
    FUN_08a35074(obj);
    FUN_08a9e0cc(obj);
}
