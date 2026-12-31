/* LBPMATCH module=EBOOT.BIN start=0x08a9c3ac end=0x08a9c444 symbol=FUN_08a9c3ac lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: locals fix the order in which the members are read and stored. */
#include "lbp/owned_string.h"

void FUN_0894af10(CharacterBuffer *buffer, int size, char *fill);   /* resize */

/* Assigns the characters of a view. */
OwnedString *FUN_08a9c3ac(OwnedString *self, const StringView *view)
{
    int size = view->size;
    CharacterBuffer *buffer = &self->buf;
    char *from = view->start, *last, *to;
    char fill = 0;
    FUN_0894af10(buffer, size + 1, &fill);
    to = self->buf.begin;
    last = from + size;
    while (from != last)
        *to++ = *from++;
    *to = 0;
    {
        char *end = buffer->end;
        char *begin = buffer->begin;
        self->start = begin;
        self->size = end - begin - 1;
    }
    return self;
}
