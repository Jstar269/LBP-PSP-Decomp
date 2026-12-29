/* LBPMATCH module=EBOOT.BIN start=0x089460d8 end=0x08946168 symbol=FUN_089460d8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/derived_08bb7270.h"
extern void FUN_08944bf0(void *);
extern void FUN_08a9c304(void *, struct Slice_08bb7270);
extern void FUN_0894a258(void *);
extern void *FUN_08b9eb88(void *, int, unsigned int);
extern char DAT_08bb7270, DAT_08bb7350, DAT_08bb7364;
struct Derived_089460d8 {
    struct Derived_08bb7270 base;
    int unk_6c;
    long long unk_70;
    char data[288];
    char *cursor;
};
void FUN_089460d8(struct Derived_089460d8 *o)
{
    struct Slice_08bb7270 s;
    FUN_08944bf0(o);
    o->base.vtable = &DAT_08bb7270;
    s.text = 0;
    s.length = 0;
    FUN_08a9c304(o->base.name, s);
    o->base.unk_60 = 0;
    o->base.unk_64 = 0;
    FUN_0894a258(&o->base.vtable_68);
    o->base.vtable = &DAT_08bb7350;
    o->base.vtable_68 = &DAT_08bb7364;
    o->unk_70 = 0;
    o->cursor = o->data;
    FUN_08b9eb88(o->data, 0, 288);
}
// The pair {0,0} is passed by value (the ABI passes 8 bytes by reference to a copy): no local has its address taken, so the last call may be a jump.
// The two words at +112 are one 64-bit value: a zero of that type is built in a0/a1 before it is stored.
