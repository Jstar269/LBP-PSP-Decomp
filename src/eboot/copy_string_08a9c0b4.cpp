/* LBPMATCH module=EBOOT.BIN start=0x08a9c0b4 end=0x08a9c164 symbol=FUN_08a9c0b4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" {
#include "lbp/owned_string.h"
void FUN_0894af10(CharacterBuffer *, int, char *);
}

extern "C" void FUN_08a9c0b4(OwnedString *dst, const OwnedString *src)
{
    CharacterBuffer *output = &dst->buf;
    const CharacterBuffer *input = &src->buf;
    char fill = 0;
    char *from, *to;
    dst->start = 0;
    dst->size = 0;
    dst->buf.begin = 0;
    output->end = 0;
    output->capacity = 0;
    FUN_0894af10(output, input->end - input->begin, &fill);
    from = src->buf.begin;
    to = dst->buf.begin;
    while (from != input->end)
        *to++ = *from++;
    dst->size = output->end - output->begin - 1;
    dst->start = output->begin;
}
