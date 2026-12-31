/* LBPMATCH module=EBOOT.BIN start=0x08955588 end=0x08955758 symbol=FUN_08955588 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: a second local for the place of the offset, which only the list of places takes,; names and types await human review. */
#include "lbp/serial_stream.h"
#include "lbp/vector_push_back_0889ad00.h"

extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" void FUN_08955428(VectorStorage<int *> *, int **, int *const &);

struct Stream_08955588 : SectionCursor<SerialPosition_08955890, Group_08955890, VectorStorage<int *> > {
    void align()
    {
        alignment = 4;
        while (reinterpret_cast<unsigned>(ptr) & 3) {
            if (!mode->counting)
                *ptr = 0;
            ++ptr;
        }
    }
    void write(const void *data, unsigned size)
    {
        if (!mode->counting)
            memcpy(ptr, data, size);
        advance(size);
    }
    /* Writes a zero that is filled in later and returns its place. */
    int *reserveInt()
    {
        int *place = reinterpret_cast<int *>(ptr);
        int zero = 0;
        write(&zero, sizeof(zero));
        return place;
    }
};

/* Appends a block to the second stream and its offset there to the first one, and records where the offset stands. */
extern "C" void FUN_08955588(Stream_08955588 *stream, const void *data, unsigned size, Stream_08955588 *blocks)
{
    stream->align();
    blocks->align();
    int *slot = stream->reserveInt();
    int *fixup = slot;
    int offset = blocks->ptr - blocks->start;
    blocks->write(data, size);
    if (!stream->mode->counting)
        *slot = offset;
    pushBack<int *, FUN_08955428>(stream->fixups, fixup);
    stream->align();
    blocks->align();
}
