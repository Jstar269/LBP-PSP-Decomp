/* LBPMATCH module=EBOOT.BIN start=0x08a9d580 end=0x08a9d5e4 symbol=FUN_08a9d580 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; reviewed in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"

extern "C" bool FUN_08a9d194(const TextView &, TextView);

extern "C" bool FUN_08a9d580(const TextView *view, TextView part)
{
    return view->length >= part.length && FUN_08a9d194(TextView(view->text, part.length), part);
}
