/* LBPMATCH module=EBOOT.BIN start=0x08882b34 end=0x08882bb4 symbol=FUN_08882b34 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/locked_flags_08887d78.h"

extern LockedFlags_08887d78 *DAT_08bee028;
extern void *DAT_08bedfb4;
extern "C" void FUN_088829e8() __attribute__((weak));
extern "C" void FUN_0884b460(void *, int, int);
extern "C" bool FUN_08887d30(LockedFlags_08887d78 *);
extern "C" bool FUN_08887d78(LockedFlags_08887d78 *);

extern "C" int FUN_08882b34()
{
    if (FUN_08887d30(DAT_08bee028)) {
        if (DAT_08bedfb4 && FUN_088829e8)
            FUN_0884b460(DAT_08bedfb4, 1, 0);
        return 8;
    }
    return FUN_08887d78(DAT_08bee028) ? 9 : 0;
}
