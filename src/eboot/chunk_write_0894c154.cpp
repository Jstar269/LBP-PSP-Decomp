/* LBPMATCH module=EBOOT.BIN start=0x0894c154 end=0x0894c30c symbol=FUN_0894c154 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the source pointer of ChunkStream_0894c154::write is a local taken before the test. */
#include "lbp/byte_chunk_0894c154.h"

struct Map_0894c154;
extern Map_0894c154 DAT_08bef988;
extern "C" {
    void FUN_0883bfbc(Map_0894c154 *);
    void FUN_0894b790(Chunk *self, ChunkStream_0894c154 *stream, int order);
    void FUN_0894b890(Chunk *self, ChunkStream_0894c154 *stream, int order, int size_mode);
    void FUN_0894c0c4(Chunk *self, ChunkStream_0894c154 *stream, int order);
    void FUN_089218b4(ChunkStream_0894c154 *stream, int offset, int from);
}

static inline unsigned swap_bytes(unsigned value)
{
    return (value << 24) | ((value & 0xff00) << 8) | ((value >> 8) & 0xff00) | (value >> 24);
}

static inline void write_word(ChunkStream_0894c154 *stream, const unsigned &value, int order)
{
    if (order == 1) {
        unsigned swapped = swap_bytes(value);
        stream->write(swapped);
    } else {
        stream->write(value);
    }
}

static inline unsigned align_to_word(ChunkStream_0894c154 *stream)
{
    unsigned char zero = 0;
    unsigned position;
    while ((position = stream->position) % 4 != 0)
        stream->write(zero);
    return position;
}

/* Writes the chunk, then the place of its table, and fills in what refers to places inside it. */
extern "C" void FUN_0894c154(Chunk *self, ChunkStream_0894c154 *stream, int order)
{
    FUN_0883bfbc(&DAT_08bef988);
    FUN_0894b790(self, stream, order);
    if (self->tag) {
        unsigned table = align_to_word(stream);
        FUN_0894b890(self, stream, order, self->size_mode);
        if (self->size_mode == 1)
            table -= stream->position;
        write_word(stream, table, order);
    }
    FUN_0894c0c4(self, stream, order);
    FUN_089218b4(stream, 0, 2);
    FUN_0883bfbc(&DAT_08bef988);
}
