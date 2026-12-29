/* LBPMATCH module=EBOOT.BIN start=0x088d37b8 end=0x088d383c symbol=FUN_088d37b8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" {
#include "lbp/caption_slots.h"
void FUN_088d3710(CaptionRef *self, void *object);
}
void *operator new[](__SIZE_TYPE__);
inline unsigned textLength(const unsigned short *text)
{
    const unsigned short *end = text;
    while (*end)
        ++end;
    return end - text;
}
inline unsigned short *copyText(const unsigned short *text)
{
    if (!text)
        return 0;
    unsigned short *copy = new unsigned short[textLength(text) + 1];
    unsigned short *to = copy;
    while (*text)
        *to++ = *text++;
    *to = 0;
    return copy;
}
extern "C" void FUN_088d37b8(CaptionRef *self, const unsigned short *text)
{
    FUN_088d3710(self, copyText(text));
}
