/* LBPMATCH module=EBOOT.BIN start=0x0887b660 end=0x0887b744 symbol=FUN_0887b660 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); MATCH-PENDING matching idiom: the two pointers are kept as int; exact match verified; names and types await human review. */

#include "lbp/hash_request_0887a0fc.h"

extern const char DAT_08bb0868[];
extern int DAT_08bef8f4;
extern void FUN_08ad3088(int *);
extern void FUN_08ad2810(int *);
extern void FUN_0894a260(void *);

void FUN_0887b660(struct HashRequest_0887a0fc *self)
{
    struct CountedObject_0887a0fc *r;

    r = (struct CountedObject_0887a0fc *)self->unk_20.unk_04;
    self->vtable = DAT_08bb0858;
    if (r != 0) {
        int c;
        FUN_08ad3088(&DAT_08bef8f4);
        c = --r->count;
        FUN_08ad2810(&DAT_08bef8f4);
        if (c == 0) {
            r->vtable->unk_08(r);
        }
    }
    r = (struct CountedObject_0887a0fc *)self->unk_1c;
    if (r != 0) {
        int c;
        FUN_08ad3088(&DAT_08bef8f4);
        c = --r->count;
        FUN_08ad2810(&DAT_08bef8f4);
        if (c == 0) {
            r->vtable->unk_04(r);
        }
    }
    self->vtable = DAT_08bb0868;
    FUN_0894a260(self);
}
