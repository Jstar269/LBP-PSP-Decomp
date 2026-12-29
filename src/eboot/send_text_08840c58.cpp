/* LBPMATCH module=EBOOT.BIN start=0x08840c58 end=0x08840ca8 symbol=FUN_08840c58 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"

extern const char *DAT_08bdb11c;
extern "C" void FUN_0890629c(void *, const TextView &);

extern "C" void FUN_08840c58(void *, void *target)
{
    FUN_0890629c(target, TextView(DAT_08bdb11c));
}
