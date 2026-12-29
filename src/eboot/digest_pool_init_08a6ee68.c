/* LBPMATCH module=EBOOT.BIN start=0x08a6ee68 end=0x08a6eed0 symbol=FUN_08a6ee68 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/digest_pool_08a6ee68.h"
extern void *FUN_08a9e824(unsigned size);
extern void *memset(void *, int, unsigned);

void FUN_08a6ee68(struct DigestPool *self, int count)
{
    self->count = count;
    self->records = FUN_08a9e824(count * sizeof(struct DigestRecord));
    memset(self->records, 0, poolBytes(self));
}
