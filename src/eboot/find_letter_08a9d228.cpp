/* LBPMATCH module=EBOOT.BIN start=0x08a9d228 end=0x08a9d2b0 symbol=FUN_08a9d228 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; finished in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"

extern "C" int toupper(int);

extern "C" int FUN_08a9d228(const TextView *view, char letter, int from)
{
    unsigned char upper = toupper(letter);
    const char *start = view->text;
    const char *first = start + from;
    const char *end = start + view->length;
    for (const char *p = first; p != end; ++p) {
        if (upper == toupper(static_cast<unsigned char>(*p)))
            return p - start;
    }
    return -1;
}
