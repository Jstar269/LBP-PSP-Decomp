/* LBPMATCH module=EBOOT.BIN start=0x08874414 end=0x08874694 symbol=FUN_08874414 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/request_nodes.h"

extern "C" {
int strcmp(const char *, const char *);
void *memcpy(void *, const void *, unsigned);
}

/* zlib's stream. */
struct Stream_08874414 {
    const char *next_in;
    unsigned avail_in;
    unsigned total_in;
    char *next_out;
    unsigned avail_out;
    unsigned total_out;
    const char *msg;
    void *state;
};
/* Two result buffers that are used in turn. */
struct Buffers_08874414 {
    char *data[2];
    unsigned size[2];
    int index;
    void turn() { index ^= 1; }
};
struct Block_08874414 {
    char *data;
    unsigned size;
    Block_08874414(char *d, unsigned n) : data(d), size(n) {}
};
struct Node_08874414 : ListLink {
    Block_08874414 block;
};
struct Blocks_08874414 : ListLink {
    void push_back(const Block_08874414 &block)
    {
        Node_08874414 *node = allocateRequestNode<Node_08874414>();
        new (&node->block) Block_08874414(block);
        FUN_08b88fac(node, this);
    }
    Block_08874414 &back()
    {
        ListLink *at = this;
        at = at->prev;
        return static_cast<Node_08874414 *>(at)->block;
    }
    void clear()
    {
        Node_08874414 *end = static_cast<Node_08874414 *>(static_cast<ListLink *>(this));
        Node_08874414 *at = static_cast<Node_08874414 *>(next);
        while (at != end) {
            Node_08874414 *following = static_cast<Node_08874414 *>(at->next);
            freeTreeNode(at, sizeof(Node_08874414));
            at = following;
        }
        prev = next = end;
    }
};
struct Inflater_08874414 {
    int unk_00;
    bool failed;
    char unk_05[227];
    Stream_08874414 stream;
    char unk_108[0x10078];
    Blocks_08874414 blocks;
    unsigned chunk;
    Buffers_08874414 buffers;
};
extern "C" {
int FUN_08ad3dac(Stream_08874414 *, int flush);
char *FUN_08878d24(Buffers_08874414 *);
void FUN_08878cb8(Buffers_08874414 *, char *, unsigned);
char *FUN_08878c28(Buffers_08874414 *, unsigned);
void FUN_088741f0(Inflater_08874414 *);
}

extern "C" char *FUN_08874414(Inflater_08874414 *self, const char *from, unsigned *length)
{
    self->stream.avail_in = *length;
    self->stream.next_in = from;
    Buffers_08874414 &buffers = self->buffers;
    buffers.turn();
    unsigned kept = buffers.size[buffers.index];
    unsigned total = 0;
    char *out;
    unsigned size;
    bool ready = false;
    if (buffers.data[buffers.index] && kept >= self->chunk) {
        out = FUN_08878d24(&buffers);
        size = kept;
        ready = true;
    }
    do {
        if (!ready) {
            size = self->chunk;
            out = new char[size];
        }
        ready = false;
        self->stream.avail_out = size;
        self->stream.next_out = out;
        switch (FUN_08ad3dac(&self->stream, 0)) {
        case 2:
        case -3:
            if (strcmp(self->stream.msg, "incorrect data check"))
                self->failed = true;
            break;
        case -4:
            self->failed = true;
            break;
        }
        size -= self->stream.avail_out;
        self->blocks.push_back(Block_08874414(out, size));
        total += size;
    } while (!self->stream.avail_out);
    unsigned limit = self->chunk < kept ? kept : self->chunk;
    if (total <= limit) {
        out = self->blocks.back().data;
        FUN_08878cb8(&buffers, out, limit);
        self->blocks.clear();
    } else {
        out = FUN_08878c28(&buffers, total);
        unsigned at = 0;
        ListLink *end = &self->blocks;
        for (ListLink *link = end->next; link != end; link = link->next) {
            Block_08874414 &block = static_cast<Node_08874414 *>(link)->block;
            memcpy(out + at, block.data, block.size);
            at += block.size;
        }
        FUN_088741f0(self);
    }
    *length = total;
    return out;
}
