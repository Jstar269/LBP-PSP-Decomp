/* LBPMATCH module=EBOOT.BIN start=0x08a9d6a8 end=0x08a9d720 symbol=FUN_08a9d6a8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; reviewed in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"

extern "C" int FUN_08a9d494(const TextView *, TextView);

extern "C" TextView FUN_08a9d6a8(const TextView *view, TextView delimiter)
{
    int at = FUN_08a9d494(view, delimiter);
    if (at < 0)
        return TextView(0, 0);
    unsigned start = at + delimiter.length;
    return TextView(view->text + start, view->length - start);
}
