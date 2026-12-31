/* LBPMATCH module=EBOOT.BIN start=0x08a9d494 end=0x08a9d580 symbol=FUN_08a9d494 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); revised in ad1229-prd3/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/path_hash.h"
extern "C" int toupper(int c);

static inline bool same_letters_back(const char *p, const char *begin, const char *q)
{
    while (p != begin) {
        if (toupper(static_cast<unsigned char>(*--p)) != toupper(static_cast<unsigned char>(*--q)))
            return false;
    }
    return true;
}

extern "C" int FUN_08a9d494(const TextView *text, TextView part)
{
    bool absent = part.length == 0 || text->length < part.length;
    if (absent)
        return -1;
    int at = text->length - part.length;
    const char *end = text->text + text->length;
    int before = part.length - 1;
    const char *stop = text->text - before;
    for (const char *last = end; last != stop; --at, --last) {
        if (same_letters_back(part.text + part.length, part.text, last))
            return at;
    }
    return -1;
}
