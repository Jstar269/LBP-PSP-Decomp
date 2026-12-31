/* LBPMATCH module=EBOOT.BIN start=0x08aa9968 end=0x08aa9ab0 symbol=FUN_08aa9968 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; reviewed in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/texture_08aa9e14.h"

extern "C" {
    void *FUN_08a9ecb8(unsigned, unsigned, const char *, int);
    void FUN_08a9df6c(void *);
    void *memcpy(void *, const void *, unsigned);
}

extern "C" void FUN_08aa9968(IndexedTexture *texture)
{
    int bytes = texture->width * texture->bits / 8;
    int height = texture->height;
    void *temp = FUN_08a9ecb8(bytes, 16, 0, 0);
    for (int level = 0; level < texture->levels; ++level) {
        unsigned char *base = texture->pixels[level];
        unsigned char *bottom = base + (height - 1) * bytes;
        unsigned char *top = base;
        for (int y = 0; y < height / 2; ++y) {
            memcpy(temp, top, bytes);
            memcpy(top, bottom, bytes);
            memcpy(bottom, temp, bytes);
            top += bytes;
            bottom -= bytes;
        }
        height >>= 1;
        bytes >>= 1;
    }
    FUN_08a9df6c(temp);
}
