/* LBPMATCH module=EBOOT.BIN start=0x08a9d194 end=0x08a9d228 symbol=FUN_08a9d194 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: locals fix the order in which the members are read and stored; toupper is declared pure. */
extern "C" {
#include "lbp/owned_string.h"
int FUN_08ba2b1c(int c) __attribute__((pure));   /* toupper, which the compiler knows to be pure */
}

/* Whether two views hold the same characters, whatever their case. */
extern "C" int FUN_08a9d194(const StringView *a, const StringView *b)
{
    int size = b->size;
    const char *other = b->start;
    if (size != a->size)
        return 0;
    const char *begin = a->start;
    const char *q = other;
    for (const char *p = begin; p != begin + size; ++p, ++q) {
        if (FUN_08ba2b1c((unsigned char)*p) != FUN_08ba2b1c((unsigned char)*q))
            return 0;
    }
    return 1;
}
