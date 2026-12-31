/* LBPMATCH module=EBOOT.BIN start=0x08a9bfc0 end=0x08a9bff8 symbol=FUN_08a9bfc0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/owned_string.h"

extern const unsigned char DAT_08bcb464[256];

/* Replaces each character with its entry in a table of 256. */
void FUN_08a9bfc0(OwnedString *self)
{
    CharacterBuffer *buf = &self->buf;
    unsigned char *at;
    for (at = (unsigned char *)buf->begin; at != (unsigned char *)buf->end; ++at)
        *at = DAT_08bcb464[*at];
}
