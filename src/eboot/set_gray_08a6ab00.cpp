/* LBPMATCH module=EBOOT.BIN start=0x08a6ab00 end=0x08a6ab9c symbol=FUN_08a6ab00 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/slot_color_08a6ab00.h"

extern "C" void FUN_08a6ab00(ElementList_08a1d41c *table, int index, float level)
{
    unsigned char value = (unsigned)(level * 255.0f);
    SlotColor_08a6ab00 color;
    color.red = value;
    color.green = value;
    color.blue = value;
    color.alpha = 255;
    FUN_08a1d450(table, index, color);
}
