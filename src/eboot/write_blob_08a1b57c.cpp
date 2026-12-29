/* LBPMATCH module=EBOOT.BIN start=0x08a1b57c end=0x08a1b668 symbol=FUN_08a1b57c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" void *FUN_08b9e7a8(void *, const void *, unsigned);   /* memcpy */

struct Blob_08a1b57c { void *data; int unk_04; unsigned size; };

/* Writes into a buffer, or only counts when there is none. */
struct Writer_08a1b57c {
    int unk_00;
    char *base, *cursor;
    unsigned end, offset;

    void moveTo(unsigned to) { offset = to; cursor = base + to; }
    void skip(unsigned size)
    {
        offset += size;
        if (end < offset)
            end = offset;
    }
    void writeWord(const void *word)
    {
        if (base) {
            __builtin_memcpy(cursor, word, 4);
            moveTo(offset + 4);
        } else {
            skip(4);
        }
    }
    void write(const void *data, unsigned size)
    {
        if (base) {
            FUN_08b9e7a8(cursor, data, size);
            moveTo(offset + size);
        } else {
            skip(size);
        }
    }
};

extern "C" void FUN_08a1b57c(const Blob_08a1b57c *blob, Writer_08a1b57c *writer)
{
    writer->writeWord(&blob->size);
    writer->write(blob->data, blob->size);
}
