/* LBPMATCH module=EBOOT.BIN start=0x089eea44 end=0x089eebc8 symbol=FUN_089eea44 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/named_records_089eea44.h"

struct OutFile_089eea44;
extern "C" {
    unsigned FUN_08ba0e8c(const char *);   /* strlen */
    bool FUN_08954cc4(OutFile_089eea44 *);
}

/* A stream that only counts when its file has failed. */
struct OutStream_089eea44 {
    int unk_00;
    char *cursor;
    char unk_08[12];
    int written;
    char unk_18[24];
    OutFile_089eea44 *file;

    void write(int value)
    {
        if (!FUN_08954cc4(file))
            __builtin_memcpy(cursor, &value, sizeof(value));
        cursor += sizeof(value);
        written += sizeof(value);
    }
    void write(char value)
    {
        if (!FUN_08954cc4(file))
            __builtin_memcpy(cursor, &value, sizeof(value));
        cursor += sizeof(value);
        written += sizeof(value);
    }
};
struct Saver_089eea44 { OutStream_089eea44 *stream; int unk_04; };
extern "C" {
    void FUN_08954ca4(OutStream_089eea44 *, unsigned);
    void FUN_08954e28(OutStream_089eea44 *, int);
    void FUN_0895541c(Saver_089eea44 *);
}

/* Writes one 'STAM' chunk for each record: the resource's number and the name in 80 bytes. */
extern "C" void FUN_089eea44(Saver_089eea44 *saver)
{
    for (NamedRecord *record = DAT_08bf374c; record; record = record->next) {
        int length = FUN_08ba0e8c(record->name);
        FUN_08954ca4(saver->stream, 0x5354414d);
        FUN_08954e28(saver->stream, 4);
        saver->stream->write(record->resource.ptr->unk_04);
        for (int i = 0; i != 80; ++i) {
            if (i < length)
                saver->stream->write(record->name[i]);
            else
                saver->stream->write('\0');
        }
        FUN_0895541c(saver);
    }
}
// NEAR: retail keeps the upper half of the tag 'STAM' in $s7 outside the loop (frame 64, ours 48) and stores the zero byte with `sb zero`; the two loop counters swap registers.
// Ruled out: values passed by reference, a ternary, named chars, an inline chunk helper, -Os, -O2, -O3, gcc410-O2.
// near miss from lane ad1227-m18 (unreviewed)
