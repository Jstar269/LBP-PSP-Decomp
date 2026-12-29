/* LBPMATCH module=EBOOT.BIN start=0x08a9c268 end=0x08a9c304 symbol=FUN_08a9c268 lang=c++ cc=gcc404xs-Os rodata=0x08bcabfc */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/owned_string.h"

extern "C" void FUN_08a9c164(OwnedString *, const char *);

extern "C" OwnedString *FUN_08a9c268(OwnedString *out, unsigned value, unsigned width)
{
    char buffer[9];
    unsigned mask = 0xf0000000;
    unsigned shift = 28;
    unsigned digits = 8;
    do {
        if ((value & mask) || digits <= width)
            break;
        shift -= 4;
        mask >>= 4;
        --digits;
    } while (shift);
    char *p = buffer;
    while (p != buffer + digits) {
        *p++ = "0123456789ABCDEF"[(value & mask) >> shift];
        mask >>= 4;
        shift -= 4;
    }
    *p = 0;
    FUN_08a9c164(out, buffer);
    return out;
}
