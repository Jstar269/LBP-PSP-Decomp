/* LBPMATCH module=EBOOT.BIN start=0x08a9c7dc end=0x08a9c860 symbol=FUN_08a9c7dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/owned_string.h"

extern "C" int FUN_08a9d494(OwnedString *, StringView);
extern "C" void FUN_08a9c71c(OwnedString *, int, int);
extern "C" void FUN_08a9c778(OwnedString *, int, const StringView &);

extern "C" void FUN_08a9c7dc(OwnedString *str, const StringView pattern, const StringView replacement)
{
    int length = pattern.size;
    int index = FUN_08a9d494(str, pattern);
    if (index >= 0) {
        FUN_08a9c71c(str, index, length);
        FUN_08a9c778(str, index, replacement);
    }
}
