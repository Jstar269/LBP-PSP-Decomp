/* LBPMATCH module=EBOOT.BIN start=0x08976bfc end=0x08976c60 symbol=FUN_08976bfc lang=c++ cc=gcc402x-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/text_layout_08976074.h"

extern "C" void FUN_08976288(LabelText *);

extern "C" void FUN_08976bfc(TextBlock *block, TextFont *font, int horizontal, int vertical)
{
    FUN_08976288(&block->text);
    block->font = font;
    block->unk_18 = horizontal;
    block->layout = 0;
    block->unk_1a = vertical;
    block->unk_19 = 0;
    block->unk_1c = 0;
    block->unk_1e = 0;
}
