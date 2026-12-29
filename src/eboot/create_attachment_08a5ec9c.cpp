/* LBPMATCH module=EBOOT.BIN start=0x08a5ec9c end=0x08a5ecf8 symbol=FUN_08a5ec9c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/attachment_08a5ec9c.h"
struct Attachment_08a5ec9c {
    explicit Attachment_08a5ec9c(int);
    char pad_00[32];
};

extern "C" void FUN_08a5ec9c(AttachmentOwner_08a5ec9c *self)
{
    self->unk_1d4 = new Attachment_08a5ec9c(self->elements()->count);
}
