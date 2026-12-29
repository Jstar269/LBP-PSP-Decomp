/* LBPMATCH module=EBOOT.BIN start=0x08a1c078 end=0x08a1c378 symbol=FUN_08a1c078 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* A stream that writes to memory, or only counts the size when it has no memory. */
struct Writer_08a1c078 {
    int unk_00;
    char *base;
    char *cursor;
    unsigned size;
    unsigned offset;

    void put(const void *from)
    {
        if (base) {
            __builtin_memcpy(cursor, from, 4);
            offset += 4;
            cursor = base + offset;
        } else {
            offset += 4;
            if (offset > size)
                size = offset;
        }
    }
};

struct Words_08a1c078 {
    int word[9];
};

extern "C" void FUN_08a1c078(const Words_08a1c078 *self, Writer_08a1c078 *out)
{
    out->put(&self->word[0]);
    out->put(&self->word[1]);
    out->put(&self->word[2]);
    out->put(&self->word[3]);
    out->put(&self->word[4]);
    out->put(&self->word[5]);
    out->put(&self->word[6]);
    out->put(&self->word[7]);
    out->put(&self->word[8]);
}
