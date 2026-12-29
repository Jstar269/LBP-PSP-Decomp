/* LBPMATCH module=EBOOT.BIN start=0x08a9c6b0 end=0x08a9c71c symbol=FUN_08a9c6b0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/owned_string.h"
extern "C" void FUN_0894af10(CharacterBuffer *, int, char *);

extern "C" void FUN_08a9c6b0(OwnedString *str, int size)
{
    CharacterBuffer *buf = &str->buf;
    char fill = 0;
    FUN_0894af10(buf, size, &fill);
    str->buf.begin[size - 1] = 0;
    str->size = buf->end - str->buf.begin - 1;
    str->start = str->buf.begin;
}

// Remaining difference (10 words).
// The string and size occupy opposite saved registers and the final stores differ.
// Tested signed and unsigned sizes, direct indexing and end pointers, inline resize and both view update orders.
// near miss from lane ad1229-p02 (unreviewed)
