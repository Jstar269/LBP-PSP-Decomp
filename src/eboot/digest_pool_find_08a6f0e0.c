/* LBPMATCH module=EBOOT.BIN start=0x08a6f0e0 end=0x08a6f158 symbol=FUN_08a6f0e0 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/digest_pool_08a6ee68.h"
extern int memcmp(const void *, const void *, unsigned);

unsigned char *FUN_08a6f0e0(struct DigestPool *self, const struct ContentHash *digest)
{
    int i;
    for (i = 0; i < self->count; ++i)
        if (memcmp(digest, &self->records[i], sizeof(struct ContentHash)) == 0)
            return self->records[i].data;
    return 0;
}
