/* LBPMATCH module=EBOOT.BIN start=0x0897656c end=0x089765c4 symbol=FUN_0897656c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_layout_08976074.h"

static inline int sameCharacters(const unsigned short *a, const unsigned short *b)
{
    while (*b++ == *a++) {
        if (!b[-1])
            return 1;
    }
    return 0;
}
extern "C" bool FUN_0897656c(const TextSpan *a, const TextSpan *b)
{
    return a->text && b->text && a->length == b->length && sameCharacters(a->text, b->text);
}
