/* LBPMATCH module=EBOOT.BIN start=0x08a6ab9c end=0x08a6ac58 symbol=FUN_08a6ab9c lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/slot_color_08a6ab00.h"
extern SlotColor_08a6ab00 DAT_08bf7128[];
extern "C" float floorf(float);
extern "C" void FUN_08a1d484(ElementList_08a1d41c *, int, unsigned char);

extern "C" void FUN_08a6ab9c(ElementList_08a1d41c *table, int index, int color, float level)
{
    FUN_08a1d450(table, index, DAT_08bf7128[color]);
    FUN_08a1d484(table, index, (unsigned)floorf(level * 255.5f));
}
