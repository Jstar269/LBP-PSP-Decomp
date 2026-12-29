/* LBPMATCH module=EBOOT.BIN start=0x08904d08 end=0x08904dbc symbol=FUN_08904d08 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the twelve pointers stand in one struct with the stream they are written to, which keeps the stream in memory; exact match verified; names and types await human review. */
#include "lbp/outfit_08904c6c.h"
#include "lbp/record_stream_0894a8d8.h"

extern "C" {
    RecordStream_0894a8d8 *FUN_08908504(int hash, const Rd4dIntPair *id, OutfitRecord_08904c6c **records, int count);
    void FUN_08adb8a4(void *block);
}

struct OutfitWriter_08904d08 {
    RecordStream_0894a8d8 *stream;
    OutfitRecord_08904c6c *records[12];

    ~OutfitWriter_08904d08()
    {
        RecordStream_0894a8d8 *held = stream;
        if (held) {
            held->~RecordStream_0894a8d8();
            FUN_08adb8a4(held);
        }
    }
};

/* Writes the outfit into a stream of its own and hands the bytes to the buffer. */
extern "C" void FUN_08904d08(Outfit_08904c6c *outfit, Buffer_08906050 *buffer, int hash)
{
    OutfitWriter_08904d08 writer;
    for (int i = 0; i < 12; i++)
        writer.records[i] = &outfit->records[i];
    writer.stream = FUN_08908504(hash, &outfit->id, writer.records, 12);
    FUN_0894c154(writer.stream, buffer, 0);
    buffer->v2(buffer->size, 1);
    FUN_0894c154(writer.stream, buffer, 0);
}
