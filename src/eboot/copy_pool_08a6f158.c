/* LBPMATCH module=EBOOT.BIN start=0x08a6f158 end=0x08a6f1c0 symbol=FUN_08a6f158 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/digest_pool_08a6ee68.h"
struct Stream_08a6f158 {
    char unk_00[44];
    void *buffer;
};
struct Holder_08a6f158 {
    struct Stream_08a6f158 *stream;
};
extern void *memcpy(void *, const void *, unsigned);
extern void FUN_08921170(struct Holder_08a6f158 *self, void **buffer, int unk);

void FUN_08a6f158(struct Holder_08a6f158 *self, struct DigestPool *pool)
{
    void *buffer = self->stream->buffer;
    memcpy(pool->records, buffer, poolBytes(pool));
    FUN_08921170(self, &buffer, 0);
}
