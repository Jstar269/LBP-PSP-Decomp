/* LBPMATCH module=EBOOT.BIN start=0x08aa71c4 end=0x08aa723c symbol=FUN_08aa71c4 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/convert_format_08aa707c.cpp (lbpclone.py tag prd4-run-014540): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ik_image_08aa26d8.h"

using namespace Ik;

extern "C" {
    void FUN_08aa53c4(Image *self, Rgb555 = Rgb555());
    void FUN_08aa716c(Image *self, Rgb555 = Rgb555());
}

/* Makes the image one of the wanted bits per pixel: converts its pixels, then its class. */
extern "C" void FUN_08aa71c4(Image *self, u32 bits)
{
    if (bits == (static_cast<SurfaceImage<Rgb565> *>(self)->format & 0x38))
        return;
    switch (bits) {
    case 8:
        FUN_08aa53c4(self);
        FUN_08aa716c(self);
        break;
    case 24:
        FUN_08aa53c4(self);
        FUN_08aa716c(self);
        break;
    case 16:
        FUN_08aa53c4(self);
        FUN_08aa716c(self);
        break;
    case 32:
        FUN_08aa53c4(self);
        FUN_08aa716c(self);
        break;
    }
}
