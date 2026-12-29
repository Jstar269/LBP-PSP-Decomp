/* LBPMATCH module=EBOOT.BIN start=0x08954e28 end=0x08954e6c symbol=FUN_08954e28 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/stream_cursor_08954e28.h"

/* Writes zero bytes up to the next aligned position. */
extern "C" void FUN_08954e28(StreamCursor_08954e28 *self, unsigned alignment)
{
    self->alignment = alignment;
    while (reinterpret_cast<unsigned>(self->position) % alignment != 0) {
        if (!self->mode->counting)
            *self->position = 0;
        ++self->position;
    }
}
