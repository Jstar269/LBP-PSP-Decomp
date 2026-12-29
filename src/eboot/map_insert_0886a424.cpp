/* LBPMATCH module=EBOOT.BIN start=0x0886a424 end=0x0886a4f8 symbol=FUN_0886a424 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6), after src/eboot/FUN_0886a424.cpp; exact match verified; names and types await human review. */
#include "lbp/indexed_map_0886a424.h"

extern "C" int FUN_0886a424(IndexedMapOwner *self, const IndexedMessage &key, int value)
{
    if (self->map.insert(IndexedMapEntry(key, value)).second)
        self->added++;
    return 1;
}
