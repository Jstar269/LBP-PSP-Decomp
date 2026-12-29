/* LBPMATCH module=EBOOT.BIN start=0x0894bdb0 end=0x0894be28 symbol=FUN_0894bdb0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Stream_0894bdb0 {
    int unk_00;
    unsigned char *buffer;
    unsigned char *current;
    unsigned size;
    unsigned position;

    void put(const void *byte)
    {
        if (buffer) {
            *current = *static_cast<const unsigned char *>(byte);
            unsigned next = position + 1;
            current = buffer + next;
            position = next;
        } else {
            unsigned next = position + 1;
            position = next;
            if (size < next)
                size = next;
        }
    }
};
struct Alignment_0894bdb0 {
    int unk_00[2];
    unsigned bytes;
};

/* Writes zero bytes up to the next aligned position. */
extern "C" void FUN_0894bdb0(Alignment_0894bdb0 *self, Stream_0894bdb0 *stream)
{
    unsigned bytes = self->bytes;
    unsigned char zero = 0;
    while (stream->position % bytes != 0)
        stream->put(&zero);
}
