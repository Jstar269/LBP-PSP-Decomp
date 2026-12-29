#ifndef LBP_NAME_HASH_08A9D790_H
#define LBP_NAME_HASH_08A9D790_H
/* The CRC-32 of a name; "#" with eight hex digits stands for the value itself (0x08a9d790, 0x08a9d8cc; C++ only). */
#include "lbp/path_hash.h"

extern unsigned int DAT_08bf81f8[256];          /* CRC table, filled at the first use */
extern "C" const unsigned char DAT_08bcb464[256];   /* folds the case of a character */

static inline void fillCrcTable()
{
    unsigned int i, bit;
    for (i = 0; i < 256; i++) {
        unsigned int crc = i;
        for (bit = 0; bit < 8; bit++) {
            if (crc & 1)
                crc = (crc >> 1) ^ 0xedb88320u;
            else
                crc >>= 1;
        }
        DAT_08bf81f8[i] = crc;
    }
}

/* The value that eight upper-case hex digits after the '#' stand for. */
static inline unsigned int hexValue(const unsigned char *text)
{
    unsigned int value = 0;
    int i;
    for (i = 1; i < 9; i++) {
        unsigned char c = text[i];
        unsigned int digit = c - '0';
        if (!((c >= '0' && c <= '9') || (c >= 'A' && c <= 'F')))
            break;
        if (c > '9')
            digit = c - ('A' - 10);
        value = (value << 4) | digit;
    }
    return value;
}
#endif
