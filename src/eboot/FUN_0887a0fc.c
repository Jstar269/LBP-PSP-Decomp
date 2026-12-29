/* LBPMATCH module=EBOOT.BIN start=0x0887a0fc end=0x0887a1a0 symbol=FUN_0887a0fc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10a, Claude Sonnet 5.5); form worked out from the notes of its near miss; MATCH-PENDING matching idiom: the statement order and the pointer `sub`; exact match verified; names and types await human review. */
#include "lbp/hash_request_0887a0fc.h"

extern void FUN_0894a258(void *self);
extern const struct ContentHash *FUN_08882764(void);
extern void FUN_08b9eb88(void *dst, int c, int n);

void FUN_0887a0fc(struct HashRequest_0887a0fc *self)
{
  FUN_0894a258(self);
  self->refs = 1;
  self->vtable = DAT_08bb0858;
  self->hash = *FUN_08882764();
  struct RequestPart_0887a0fc *sub = &self->unk_20;
  sub->unk_00 = 4;
  sub->unk_08 = 0;
  self->unk_1c = 0;
  sub->unk_04 = 0;
  self->unk_2c = 0;
  self->unk_b0 = 0;
  FUN_08b9eb88(self->text, 0, 128);
}
// The part at +32 is written through a pointer to it, with the store of +28 between its two zero fields.
