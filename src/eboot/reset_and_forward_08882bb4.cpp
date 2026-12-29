/* LBPMATCH module=EBOOT.BIN start=0x08882bb4 end=0x08882c04 symbol=FUN_08882bb4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/locked_flags_08887d78.h"

extern LockedFlags_08887d78 *DAT_08bee028;
extern void *DAT_08bedfb4;
extern "C" void FUN_088829e8() __attribute__((weak));
extern "C" void FUN_0884b460(void *, int, int);
extern "C" void FUN_08887bc0(LockedFlags_08887d78 *, int);

extern "C" void FUN_08882bb4()
{
    FUN_08887bc0(DAT_08bee028, 2);
    if (DAT_08bedfb4 && FUN_088829e8)
        FUN_0884b460(DAT_08bedfb4, 0, 0);
}
