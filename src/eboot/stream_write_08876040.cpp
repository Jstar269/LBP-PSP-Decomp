/* LBPMATCH module=EBOOT.BIN start=0x08876040 end=0x08876318 symbol=FUN_08876040 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile state word of the shared request class, which other threads change; names and types await human review. */
#include "lbp/level_session_0886fc68.h"

/* A chain of blocks, or one block, that a stream is written to. */
struct Chain_08876040 {
    char unk_00[16];
    ListLink blocks;
    unsigned blockSize;
    unsigned used;
    unsigned total;
    bool chained;
    void *(*create)(void *);
    void (*release)(void *);
    TextStream *single;
};
extern "C" {
Counted<TextStream> FUN_08875e88(Chain_08876040 *, unsigned size);
void FUN_08875f90(ListLink *, const Counted<TextStream> &);
}

extern "C" int FUN_08876040(Chain_08876040 *self, const char *from, unsigned size)
{
    if (size) {
        if (self->chained) {
            if (self->used) {
                Counted<TextStream> last(static_cast<RefNode<TextStream> *>(self->blocks.prev)->item);
                unsigned room = self->blockSize - self->used;
                if (size >= room) {
                    size -= room;
                    memcpy(const_cast<char *>(last.p->data()) + self->used, from, room);
                    from += room;
                    self->used = 0;
                    self->total += room;
                } else {
                    memcpy(const_cast<char *>(last.p->data()) + self->used, from, size);
                    from += size;
                    self->used += size;
                    self->total += size;
                    size = 0;
                }
            }
            while (size > self->blockSize) {
                Counted<TextStream> block(FUN_08875e88(self, self->blockSize));
                FUN_08875f90(&self->blocks, block);
                memcpy(const_cast<char *>(block.p->data()), from, self->blockSize);
                size -= self->blockSize;
                from += self->blockSize;
                self->total += self->blockSize;
            }
            if (size) {
                Counted<TextStream> block(FUN_08875e88(self, self->blockSize));
                FUN_08875f90(&self->blocks, block);
                memcpy(const_cast<char *>(block.p->data()), from, size);
                self->used = size;
                self->total += size;
            }
        } else {
            memcpy(const_cast<char *>(self->single->data()) + self->used, from, size);
            self->used += size;
        }
    }
    return 1;
}
