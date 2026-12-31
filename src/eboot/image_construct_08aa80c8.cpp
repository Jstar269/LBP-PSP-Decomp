/* LBPMATCH module=EBOOT.BIN start=0x08aa80c8 end=0x08aa8150 symbol=FUN_08aa80c8 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/image_construct_08aa7f10.cpp (lbpclone.py tag prd4-run-014540): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the two virtual tables are stored by hand through a second view of the image, SurfaceImageParts. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

extern "C" {
    extern void *DAT_08bcb090[];
    extern void *DAT_08bcb0dc[];
    void FUN_08aa7d7c(SurfaceImageParts<Rgb888> *self, u32 width, u32 height, u32 stride);
}

/* Constructs an image with pixels of its own, all zero. */
extern "C" void FUN_08aa80c8(SurfaceImageParts<Rgb888> *self, u32 width, u32 height)
{
    u32 count = width * height;
    FUN_08aa7d7c(self, width, height, width);
    self->vptr = DAT_08bcb090;
    self->buffer_vptr = DAT_08bcb0dc;
    self->pixels = new Rgb888[count];
}
