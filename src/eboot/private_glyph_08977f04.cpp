/* LBPMATCH module=EBOOT.BIN start=0x08977f04 end=0x08977f24 symbol=FUN_08977f04 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); revised in ad1229-prd2/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/font_metrics_0897641c.h"

extern "C" GlyphMetric_0897641c *FUN_08977f04(unsigned short character)
{
    return &DAT_08bf0444[character - 0xe000];
}
