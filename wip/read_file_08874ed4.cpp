/* LBPMATCH module=EBOOT.BIN start=0x08874ed4 end=0x08875020 symbol=FUN_08874ed4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/file_requests_08874ed4.h"

extern "C" void FUN_08874c30();

/* Asks for the next piece of the file; the position moves on at once. */
extern "C" bool FUN_08874ed4(FileReader_08874ed4 *self, void *buffer, unsigned length)
{
    ReadRequest *request = static_cast<ReadRequest *>(self->request.p);
    self->reading = true;
    request->buffer = buffer;
    request->length = length;
    request->offset = self->position;
    request->callback = FUN_08874c30;
    request->owner = self;
    self->hold();
    FUN_08882c5c();
    FUN_0892edf4(DAT_08bedb18, TaskRef(self->request), 4, 12);
    self->position += length;
    return true;
}
// near miss, NOT exact (18 words).
// Differs in 18 words, all in the first store block: retail loads the constants 0, 0 and 1 first and stores the size last.
// Ruled out: 24 orders of the four statements, an inline read() and an inline callback setter.
// near miss from lane ad1227-m14 (unreviewed)
