/* LBPMATCH module=EBOOT.BIN start=0x0888990c end=0x08889a9c symbol=FUN_0888990c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#define TIXML_OUTLINE_NODE_CTOR
#include "lbp/tinyxml.h"

static inline int wideLength(const unsigned short *text)
{
    if (!text)
        return 0;
    const unsigned short *end = text;
    while (*end)
        ++end;
    return end - text;
}

static inline void encodeText(const unsigned short *text, char *out, unsigned remaining)
{
    if (!remaining)
        return;
    while (*text && --remaining) {
        unsigned ch = *text++;
        if (ch < 128) {
            *out++ = ch;
        } else if (ch < 2048) {
            if (--remaining == 0)
                break;
            *out++ = 0xc0 | (ch >> 6);
            *out++ = 0x80 | (ch & 63);
        } else {
            if (!--remaining)
                break;
            if (!--remaining)
                break;
            *out++ = 0xe0 | (ch >> 12);
            *out++ = 0x80 | ((ch >> 6) & 63);
            *out++ = 0x80 | (ch & 63);
        }
    }
    *out = 0;
}

extern "C" TiXmlText *FUN_0888990c(const unsigned short *text)
{
    int size = 3 * wideLength(text) + 1;
    char buffer[size];
    encodeText(text, buffer, size);
    return new TiXmlText(buffer);
}
