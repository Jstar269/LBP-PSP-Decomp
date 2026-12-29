/* LBPMATCH module=EBOOT.BIN start=0x08a552e8 end=0x08a55414 symbol=FUN_08a552e8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Vector_08a552e8 { float x, y, z, w; };
struct Object_08a552e8 {
    char unk_00[420];
    unsigned flags;

    int swapped() const { return (flags & 2) >> 1; }
};
struct Block_08a552e8 {
    char unk_00[24];
    float unk_18[3], unk_24[3];
};
struct Stream_08a552e8 { void *writer; };
extern "C" {
    void FUN_08a3ff60(Object_08a552e8 *self, Vector_08a552e8 *out);
    void FUN_08a3ff44(Object_08a552e8 *self, Vector_08a552e8 *out);
    void FUN_08954e6c(void *writer, const void *data, int size, int count);
}

/* Writes the two vectors of an object in the order its flag asks for, then two more of its block. */
extern "C" void FUN_08a552e8(Stream_08a552e8 *stream, Object_08a552e8 *self, Block_08a552e8 *block)
{
    Vector_08a552e8 value;
    if (self->swapped()) {
        FUN_08a3ff60(self, &value);
        FUN_08954e6c(stream->writer, &value, 4, 3);
        FUN_08a3ff44(self, &value);
        FUN_08954e6c(stream->writer, &value, 4, 3);
    } else {
        FUN_08a3ff44(self, &value);
        FUN_08954e6c(stream->writer, &value, 4, 3);
        FUN_08a3ff60(self, &value);
        FUN_08954e6c(stream->writer, &value, 4, 3);
    }
    FUN_08954e6c(stream->writer, block->unk_18, 4, 3);
    FUN_08954e6c(stream->writer, block->unk_24, 4, 3);
}
