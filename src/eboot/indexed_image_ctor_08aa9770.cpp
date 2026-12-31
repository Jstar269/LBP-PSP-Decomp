/* LBPMATCH module=EBOOT.BIN start=0x08aa9770 end=0x08aa988c symbol=FUN_08aa9770 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); revised in ad1229-prd3/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/texture_08aa9e14.h"

extern "C" {
    void *FUN_08a9f058(unsigned size, unsigned alignment, const char *file, int line);
    void *FUN_08a9ecb8(unsigned size, unsigned alignment, const char *file, int line);
}

extern "C" void FUN_08aa9770(IndexedTexture *self, int width, int height, int depth, bool video)
{
    self->levels = 1;
    unsigned palette_size = 4 << depth;
    self->palette = 0;
    self->width = width;
    self->height = height;
    self->bits = depth;
    self->unk_0d = 0;
    self->flags = 0;
    if (video) {
        self->palette = static_cast<PaletteColor *>(FUN_08a9f058(palette_size, 128, 0, 0));
        self->pixels[0] = static_cast<unsigned char *>(FUN_08a9f058(width * height * depth / 8, 128, 0, 0));
        self->flags |= 3;
    } else {
        self->palette = static_cast<PaletteColor *>(FUN_08a9ecb8(palette_size, 128, 0, 0));
        self->pixels[0] = static_cast<unsigned char *>(FUN_08a9ecb8(width * height * depth / 8, 128, 0, 0));
    }
    /* Retail counts to 8 here and does nothing else. */
    for (int i = 0; i < 8; ++i)
        ;
    self->unk_28[0] = 0;
    self->flags |= 2;
}
