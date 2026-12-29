/* LBPMATCH module=EBOOT.BIN start=0x08876484 end=0x088768e4 symbol=FUN_08876484 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/owning_list.h"

struct Block_08876484 : LockedDeleteRef {
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual char *data();
};

struct BlockRef_08876484 {
    Block_08876484 *ptr;
    BlockRef_08876484(const BlockRef_08876484 &other) : ptr(other.ptr) { retainMessage(ptr); }
    ~BlockRef_08876484() { releaseLockedRef(ptr); }

    void reset()
    {
        Block_08876484 *old = ptr;
        ptr = 0;
        releaseLockedRef(old);
    }

    BlockRef_08876484 &operator=(const BlockRef_08876484 &other)
    {
        Block_08876484 *value = other.ptr;
        retainMessage(value);
        Block_08876484 *old = ptr;
        ptr = value;
        releaseLockedRef(old);
        return *this;
    }
};

typedef StdList<BlockRef_08876484, SystemHeapNodes> Chunks_08876484;

struct Stream_08876484 {
    char pad_00[16];
    Chunks_08876484 chunks;
    unsigned chunkSize, position, count;
    bool chunked, terminate;
    char pad_26[10];
    BlockRef_08876484 output;
};

extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" BlockRef_08876484 FUN_08875e88(Stream_08876484 *, unsigned);
extern "C" void FUN_0885baf8() __attribute__((weak));
extern "C" void FUN_08873454(Block_08876484 *);

extern "C" void FUN_08876484(Stream_08876484 *self, bool cancel)
{
    if (cancel) {
        self->output.reset();
        self->chunks.clear();
        return;
    }
    unsigned remaining = self->count;
    if (self->terminate)
        ++self->count;
    if (self->chunked && self->chunks.impl.head.next != &self->chunks.impl.head) {
        Chunks_08876484 &chunks = self->chunks;
        if (self->count <= self->chunkSize) {
            self->output = static_cast<Chunks_08876484::Node *>(chunks.impl.head.prev)->value;
            chunks.clear();
        } else {
            BlockRef_08876484 &output = self->output;
            output = FUN_08875e88(self, self->count);
            char *out = output.ptr->data();
            unsigned position = 0;
            for (ListLink *link = chunks.impl.head.next; link != &chunks.impl.head; link = link->next) {
                unsigned n = self->chunkSize < remaining ? self->chunkSize : remaining;
                remaining -= n;
                Block_08876484 *block = static_cast<Chunks_08876484::Node *>(link)->value.ptr;
                memcpy(out + position, block->data(), n);
                position += n;
            }
        }
    }
    if (self->output.ptr && FUN_0885baf8) {
        if (self->terminate)
            self->output.ptr->data()[self->count - 1] = 0;
        FUN_08873454(self->output.ptr);
    }
    self->chunks.clear();
}
