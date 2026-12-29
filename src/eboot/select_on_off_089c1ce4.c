/* LBPMATCH module=EBOOT.BIN start=0x089c1ce4 end=0x089c1d44 symbol=FUN_089c1ce4 lang=c99 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/option_flags_089c1ce4.h"
#include "lbp/rd3c_chain.h"

extern unsigned FUN_08adbd60(const char *);
extern void FUN_089dcfac(struct ChainOwner *, int);

/* Selects the entry of the list whose key is the hash of "on" or "off". */
void FUN_089c1ce4(struct ChainOwner *list)
{
    unsigned hash;
    if (!optionBit(1))
        hash = FUN_08adbd60("on");
    else
        hash = FUN_08adbd60("off");
    FUN_089dcfac(list, ~hash);
}
