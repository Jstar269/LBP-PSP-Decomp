/* LBPMATCH module=EBOOT.BIN start=0x08a9d390 end=0x08a9d438 symbol=FUN_08a9d390 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; reviewed in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

extern const char DAT_08badf98[];
extern "C" Text FUN_08a9c268(unsigned value, unsigned digits);

extern "C" Text FUN_08a9d390(int number)
{
    return Text(TextView(DAT_08badf98) + FUN_08a9c268(number, 8));
}
