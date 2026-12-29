/* LBPMATCH module=EBOOT.BIN start=0x089d9a54 end=0x089d9a9c symbol=FUN_089d9a54 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/flag_bitset_08842178.h"

extern struct FlagBitState *DAT_08bedb54;
extern int FUN_0884224c(struct FlagBitState *, int);

int FUN_089d9a54(void)
{
    if (FUN_0884224c(DAT_08bedb54, 24))
        return FUN_0884224c(DAT_08bedb54, 34) == 0;
    return 0;
}
