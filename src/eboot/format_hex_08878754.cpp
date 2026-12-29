/* LBPMATCH module=EBOOT.BIN start=0x08878754 end=0x088787b4 symbol=FUN_08878754 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/dispatch_key.h"

extern "C" int FUN_08ba08f4(char *, const char *, ...);

extern "C" void FUN_08878754(const ContentHash *hash, char *out)
{
    for (int i = 0; i < 20; ++i)
        out += FUN_08ba08f4(out, "%02x", hash->bytes[i]);
}
