/* LBPMATCH module=EBOOT.BIN start=0x08aa9ab0 end=0x08aa9c90 symbol=FUN_08aa9ab0 lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); draft, NEVER COMPILED, NOT exact; names and types await human review. */
#include "lbp/mip_file_08aa3594.h"

extern "C" {
    void *memcpy(void *to, const void *from, unsigned size);
    void *FUN_08a9e81c(unsigned size, const char *where, int line);
    void FUN_08a9e0c4(void *block);
}

/* Puts every level into the order the graphics engine reads fastest: blocks of 16 bytes by 8 lines. */
extern "C" void FUN_08aa9ab0(MipMap_08aa9ab0 *self, int platform)
{
    if (platform != 4)
        return;
    int width = self->width;
    int height = self->height;
    for (int level = 0; level < self->levels; ++level) {
        unsigned char *to = self->data[level];
        int units = width;
        int size = 0;
        if (self->bits == 8) {
            size = 1;
        } else if (self->bits == 32) {
            size = 4;
        } else if (self->bits == 4) {
            units = width >> 1;
            size = 1;
        }
        int pitch = units * size;
        int rowSize = pitch * 8;
        unsigned char *lines = static_cast<unsigned char *>(FUN_08a9e81c(rowSize, "void Ik::MipMap::Swizzle(Lfc::Platform)", 653));
        int across = pitch >> 4;
        int down = height >> 3;
        int offset = 0;
        for (int y = 0; y < down; ++y) {
            memcpy(lines, self->data[level] + offset, units * 8);
            for (int x = 0; x < across; ++x) {
                unsigned char *from = lines + x * 16;
                unsigned char *line = to;
                for (int i = 0; i < 8; ++i) {
                    for (int n = 0; n < 16; ++n)
                        line[n] = *from++;
                    line += 16;
                    from += across * 16 - 16;
                }
                to += 128;
            }
            offset += rowSize;
        }
        if (lines)
            FUN_08a9e0c4(lines);
        width >>= 1;
        height >>= 1;
    }
}

// needs wip/mip_file_08aa3594.h in include/lbp/
// The size copied per line block is units * 8, without the bytes per pixel: that is what the listing does.
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
