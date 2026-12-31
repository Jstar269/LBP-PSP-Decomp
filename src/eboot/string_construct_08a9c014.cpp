/* LBPMATCH module=EBOOT.BIN start=0x08a9c014 end=0x08a9c0b4 symbol=FUN_08a9c014 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: locals fix the order in which the members are read and stored. */
extern "C" {
#include "lbp/owned_string.h"
void FUN_08a9ba00(CharacterBuffer *buffer, unsigned size);                       /* reserve */
void FUN_08a9bc60(CharacterBuffer *buffer, char *at, const char *value);         /* insert_aux */
}

inline void *operator new(unsigned, void *p) throw() { return p; }

static inline void push_back(CharacterBuffer *buffer, const char &value)
{
    if (buffer->end != buffer->capacity) {
        new (buffer->end) char(value);
        ++buffer->end;
    } else {
        FUN_08a9bc60(buffer, buffer->end, &value);
    }
}

/* Constructs an empty string with room for 16 characters. */
extern "C" void FUN_08a9c014(OwnedString *self)
{
    CharacterBuffer *buffer = &self->buf;
    self->start = 0;
    self->size = 0;
    buffer->begin = 0;
    buffer->end = 0;
    buffer->capacity = 0;
    FUN_08a9ba00(buffer, 16);
    push_back(buffer, 0);
    char *end = buffer->end;
    char *begin = buffer->begin;
    self->start = begin;
    self->size = end - begin - 1;
}
