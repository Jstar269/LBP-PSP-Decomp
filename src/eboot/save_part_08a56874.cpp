/* LBPMATCH module=EBOOT.BIN start=0x08a56874 end=0x08a56b48 symbol=FUN_08a56874 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/serial_stream.h"

/* Two types of their own: each value put on the stream has a stack slot that only values of its type share. */
enum Kind_08a56874 { KIND_NONE_08A56874 };
enum Mode_08a56874 { MODE_NONE_08A56874 };

struct Part_08a56874 {
    int unk_00[3];
    float position[3];
    Kind_08a56874 unk_18;
    int unk_1c;
    Mode_08a56874 unk_20;
    float unk_24;
    int unk_28;
    int *unk_2c;
};

extern "C" void FUN_08a56874(const Part_08a56874 *part, SerialStream *stream)
{
    FUN_08954e6c(stream->cursor, part->position, sizeof(float), 3);
    stream->cursor->put(part->unk_18);
    stream->cursor->put(part->unk_1c);
    stream->cursor->put(part->unk_20);
    stream->cursor->put(part->unk_24);
    stream->cursor->put(part->unk_28);
    if (part->unk_2c)
        FUN_08954e6c(stream->cursor, part->unk_2c, sizeof(int), 100);
    else
        FUN_08954ee0(stream->cursor, sizeof(int), 100);
}
