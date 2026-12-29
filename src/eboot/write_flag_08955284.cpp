/* LBPMATCH module=EBOOT.BIN start=0x08955284 end=0x089552c8 symbol=FUN_08955284 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/stream_cursor_08954e28.h"

/* Writes a byte as a 32-bit word. */
extern "C" void FUN_08955284(StreamCursor_08954e28 *self, unsigned char value)
{
    bool counting = self->mode->counting;
    int word = value;
    if (!counting)
        __builtin_memcpy(self->position, &word, sizeof(word));
    self->position += sizeof(word);
    self->written += sizeof(word);
}
