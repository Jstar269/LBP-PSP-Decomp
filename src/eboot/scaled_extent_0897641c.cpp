/* LBPMATCH module=EBOOT.BIN start=0x0897641c end=0x08976458 symbol=FUN_0897641c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/font_metrics_0897641c.h"

extern "C" float FUN_08b84224(float);

extern "C" short FUN_0897641c(const TextBlock *block)
{
    return (short)FUN_08b84224(block->font->scale * (short)block->unk_1e);
}
