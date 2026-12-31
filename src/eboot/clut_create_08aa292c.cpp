/* LBPMATCH module=EBOOT.BIN start=0x08aa292c end=0x08aa29c4 symbol=_ZNK2Ik10ClutImage86CreateEjj lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

extern "C" {
    void *FUN_08a9e830(unsigned size, const char *who, int line);
    void FUN_08aa280c(ClutImage8 *self, u32 width, u32 height, bool unk_flag);   /* the constructor */
}

/* A new palette image of the given size with the palette of this one. */
Image *ClutImage8::Create(u32 width, u32 height) const
{
    ClutImage8 *image = static_cast<ClutImage8 *>(FUN_08a9e830(56, "virtual Ik::Image* Ik::ClutImage8::Create(u32, u32) const", 172));
    FUN_08aa280c(image, width, height, false);
    for (int i = 0; i != 256; ++i)
        image->palette[i] = palette[i];
    return image;
}
