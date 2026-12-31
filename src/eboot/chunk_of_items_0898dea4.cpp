/* LBPMATCH module=EBOOT.BIN start=0x0898dea4 end=0x0898e044 symbol=FUN_0898dea4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/byte_chunk_0894c154.h"

#include "lbp/item_lists_089e7130.h"

void *operator new(unsigned size);
extern "C" {
    Chunk *FUN_0894b31c(Chunk *self);
    void FUN_0894b568(Chunk *self, const void *data, int size, int count);
    int FUN_0894a780();
    void FUN_0894b128(Chunk *self, int label, int, int, int);
    void FUN_0894b1f4(Chunk *self, int label);
}

static inline void add_word(Chunk *chunk, int value)
{
    FUN_0894b568(chunk, &value, 4, 1);
}

/* A chunk with one other chunk in it: a word, the number of entries, their place and the entries themselves. */
extern "C" Chunk *FUN_0898dea4(NamedEntryList_089e7130 *self, Chunk **inner)
{
    Chunk *outer = new Chunk;
    outer->tag = 0x20475441;
    outer->align = 4;
    Chunk *chunk = FUN_0894b31c(outer);
    chunk->tag = 0x42494c49;
    chunk->align = 4;
    add_word(chunk, self->unk_00);
    add_word(chunk, self->count);
    int label = FUN_0894a780();
    FUN_0894b128(chunk, label, 0, 4, 1);
    FUN_0894b1f4(chunk, label);
    for (unsigned i = 0; i < self->count; ++i) {
        NamedEntry_089e7130 *entry = &self->entries[i];
        add_word(chunk, entry->a);
        add_word(chunk, entry->b);
        add_word(chunk, entry->c);
        FUN_0894b568(chunk, entry->name, 1, 64);
    }
    if (inner)
        *inner = chunk;
    return outer;
}
