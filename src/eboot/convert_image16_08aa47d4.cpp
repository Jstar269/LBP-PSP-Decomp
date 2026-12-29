/* LBPMATCH module=EBOOT.BIN start=0x08aa47d4 end=0x08aa4aa4 symbol=FUN_08aa47d4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the word beside the bit-fields of Rgba (lbp/image_convert_08aa47d4.h) keeps a colour in one register. */
#include "lbp/image_convert_08aa47d4.h"

extern "C" void FUN_08aa47d4(ImageObject *image)
{
    convert_image<RedHigh16, BlueHigh16>(image);
}
