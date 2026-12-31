/* LBPMATCH module=EBOOT.BIN start=0x08a9d128 end=0x08a9d194 symbol=FUN_08a9d128 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: toupper is declared pure, which orders the register saves. */
#include "lbp/owned_string.h"

int FUN_08ba2b1c(int c) __attribute__((pure));   /* toupper, which the compiler knows to be pure */

/* The index of the last character that equals `wanted`, whatever its case, or -1. */
int FUN_08a9d128(const StringView *self, char wanted)
{
    unsigned char upper = FUN_08ba2b1c(wanted);
    int i = self->size - 1;
    const char *at = self->start + i;
    while (i >= 0 && upper != FUN_08ba2b1c((unsigned char)*at)) {
        --at;
        --i;
    }
    return i;
}
