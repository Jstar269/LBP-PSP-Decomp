/* LBPMATCH module=EBOOT.BIN start=0x08a9bf4c end=0x08a9bfc0 symbol=FUN_08a9bf4c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: toupper is declared pure, which orders the register saves. */
#include "lbp/owned_string.h"

int FUN_08ba2b1c(int c) __attribute__((pure));   /* toupper, which the compiler knows to be pure */

/* Replaces each character that equals `from`, whatever its case, with `to`. */
void FUN_08a9bf4c(OwnedString *self, char from, char to)
{
    CharacterBuffer *buf = &self->buf;
    unsigned char wanted = FUN_08ba2b1c(from);
    unsigned char other = to;
    unsigned char *at;
    for (at = (unsigned char *)buf->begin; at != (unsigned char *)buf->end; ++at) {
        if (FUN_08ba2b1c(*at) == wanted)
            *at = other;
    }
}
