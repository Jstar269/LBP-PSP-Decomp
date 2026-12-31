/* LBPMATCH module=EBOOT.BIN start=0x08a9d720 end=0x08a9d790 symbol=FUN_08a9d720 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; reviewed in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"

extern "C" bool FUN_08a9d194(const TextView &, TextView);

static inline TextView suffix(const TextView *view, unsigned start)
{
    return TextView(view->text + start, view->length - start);
}

extern "C" bool FUN_08a9d720(const TextView *view, TextView part)
{
    return view->length >= part.length &&
           FUN_08a9d194(suffix(view, view->length - part.length), part);
}
