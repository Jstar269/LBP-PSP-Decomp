/* LBPMATCH module=EBOOT.BIN start=0x08a9c5b0 end=0x08a9c604 symbol=FUN_08a9c5b0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: locals fix the order in which the members are read and stored. */
#include "lbp/owned_string.h"

CharacterBuffer *FUN_08a9bb24(CharacterBuffer *to, const CharacterBuffer *from);   /* the vector's operator= */

/* Assigns another string. */
OwnedString *FUN_08a9c5b0(OwnedString *self, const OwnedString *from)
{
    CharacterBuffer *buffer = &self->buf;
    int size;
    FUN_08a9bb24(buffer, &from->buf);
    size = buffer->end - self->buf.begin - 1;
    self->start = self->buf.begin;
    self->size = size;
    return self;
}
