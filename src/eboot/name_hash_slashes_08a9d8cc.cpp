/* LBPMATCH module=EBOOT.BIN start=0x08a9d8cc end=0x08a9da14 symbol=FUN_08a9d8cc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/name_hash_08a9d790.h"

static inline void hashText(const unsigned char *text, unsigned int size, unsigned int *hash)
{
    const unsigned char *p = text;
    unsigned int crc = 0;
    while (p != text + size) {
        unsigned char c = DAT_08bcb464[*p++];
        if (c == '\\')
            c = '/';
        crc = DAT_08bf81f8[(crc ^ c) & 0xff] ^ (crc >> 8);
    }
    *hash = ~crc;
}

extern "C" int FUN_08a9d8cc(const TextView &name)
{
    if (DAT_08bf81f8[1] == 0)
        fillCrcTable();
    const unsigned char *text = reinterpret_cast<const unsigned char *>(name.text);
    unsigned int size = name.length;
    unsigned int hash;
    if (text[0] == '#' && size == 9)
        hash = hexValue(text);
    else
        hash = 0;
    if (hash == 0)
        hashText(text, size, &hash);
    return hash;
}
