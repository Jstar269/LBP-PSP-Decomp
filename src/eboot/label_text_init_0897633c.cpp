/* LBPMATCH module=EBOOT.BIN start=0x0897633c end=0x08976378 symbol=FUN_0897633c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"
extern "C" void FUN_089761e0(LabelText::Storage *, void *);

static inline unsigned textLength(const unsigned short *text)
{
    if (!text)
        return 0;
    const unsigned short *end = text;
    while (*end)
        ++end;
    return end - text;
}
/* A label text that borrows its characters. */
extern "C" void FUN_0897633c(LabelText *self, const unsigned short *text)
{
    self->data = text;
    self->length = textLength(text);
    FUN_089761e0(&self->storage, 0);
}
