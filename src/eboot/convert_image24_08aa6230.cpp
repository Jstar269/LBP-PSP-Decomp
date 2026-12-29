/* LBPMATCH module=EBOOT.BIN start=0x08aa6230 end=0x08aa657c symbol=FUN_08aa6230 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the word beside the bit-fields of Rgba (lbp/image_convert_08aa47d4.h) keeps a colour in one register. */
#include "lbp/image_convert_08aa47d4.h"

extern "C" void FUN_08aa6230(ImageObject *image, Rgb)
{
    convert_image_live<BlueFirst24, RedFirst24>(image);
}
