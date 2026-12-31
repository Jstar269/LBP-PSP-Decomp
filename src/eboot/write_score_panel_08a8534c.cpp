/* LBPMATCH module=EBOOT.BIN start=0x08a8534c end=0x08a8585c symbol=FUN_08a8534c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/slot_names_08a82908.h"
#include "lbp/rd4a_serial.h"

#include "lbp/serial_stream.h"

struct Writer_08a8534c {
    SerialCursor *stream;
    char pad_04[4];
    void *strings;
};

extern "C" void FUN_08a34774(SlotNames *, Writer_08a8534c *, unsigned);
extern "C" void FUN_08955588(SerialCursor *, const char *, unsigned, void *);
extern "C" void FUN_0895541c(Writer_08a8534c *);

static inline void writeWord(SerialCursor *out, unsigned value)
{
    out->put(value);
}

static inline void writeText(Writer_08a8534c *writer, const Text &value)
{
    if (value.length)
        FUN_08955588(writer->stream, value.start, value.length + 1, writer->strings);
    else
        writeWord(writer->stream, 0);
}

extern "C" void FUN_08a8534c(SlotNames *self, Writer_08a8534c *writer)
{
    FUN_08a34774(self, writer, FOURCC('D', 'B', 'C', 'S'));
    for (int i = 0; i < 3; ++i)
        writeText(writer, self->first_paths[i]);
    for (int i = 0; i < 3; ++i)
        writeText(writer, self->first_names[i]);
    for (int i = 0; i < 3; ++i)
        writeText(writer, self->second_paths[i]);
    for (int i = 0; i < 3; ++i)
        writeText(writer, self->second_names[i]);
    for (int i = 0; i < 3; ++i)
        writeText(writer, self->third_paths[i]);
    for (int i = 0; i < 3; ++i)
        writeText(writer, self->third_names[i]);
    for (int i = 0; i < 3; ++i)
        writeWord(writer->stream, self->firstKeys[i]);
    for (int i = 0; i < 3; ++i)
        writeWord(writer->stream, self->secondKeys[i]);
    for (int i = 0; i < 3; ++i)
        writeWord(writer->stream, self->thirdKeys[i]);
    writeWord(writer->stream, self->unk_28c);
    writeWord(writer->stream, self->flags);
    writeWord(writer->stream, self->selected);
    FUN_0895541c(writer);
}
