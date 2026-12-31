/* LBPMATCH module=EBOOT.BIN start=0x08a326a0 end=0x08a3286c symbol=FUN_08a326a0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b23, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/serial_stream.h"

struct NamedObject_08a326a0 {
    char unk_000[188];
    char part[428];             /* written by 0x08a56ec8 */
    float unk_268;
    unsigned short unk_26c;
    int unk_270;
    int unk_274;
    char name[80];
};
extern "C" void FUN_08a56ec8(void *part, SerialStream *stream, NamedObject_08a326a0 *owner);
extern "C" void FUN_08a34774(NamedObject_08a326a0 *object, SerialStream *stream, unsigned tag);     /* writes the head of an object */
extern "C" void FUN_08954e6c(SerialCursor *cursor, const void *data, int size, int count);
extern "C" void FUN_0895541c(SerialStream *stream);         /* ends the object */

extern "C" void FUN_08a326a0(NamedObject_08a326a0 *self, SerialStream *stream)
{
    FUN_08a34774(self, stream, 0x4f445541);       /* "AUDO" */
    FUN_08a56ec8(self->part, stream, self);
    stream->write(self->unk_268);
    stream->write<int>(self->unk_26c);
    stream->write(self->unk_270);
    stream->write(self->unk_274);
    stream->write(0);
    FUN_08954e6c(stream->cursor, self->name, 1, sizeof self->name);
    FUN_0895541c(stream);
}
