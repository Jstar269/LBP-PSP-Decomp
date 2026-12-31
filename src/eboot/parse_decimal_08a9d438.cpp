/* LBPMATCH module=EBOOT.BIN start=0x08a9d438 end=0x08a9d494 symbol=FUN_08a9d438 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; revised in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

extern Text DAT_08bf81e0;
extern "C" Text *FUN_08a9c3ac(Text *text, const TextView &from);
extern "C" int FUN_08b9cb60(const char *);

extern "C" int FUN_08a9d438(const TextView *view, int fallback)
{
    if (!view->length)
        return fallback;
    FUN_08a9c3ac(&DAT_08bf81e0, *view);
    return FUN_08b9cb60(DAT_08bf81e0.start);
}
