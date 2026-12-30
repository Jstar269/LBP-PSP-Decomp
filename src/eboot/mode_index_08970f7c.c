/* LBPMATCH module=EBOOT.BIN start=0x08970f7c end=0x08970fb4 symbol=FUN_08970f7c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); revised in ad1229-prd2/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/input_pad_089ea97c.h"
struct Rd4dGlobals;
extern struct Rd4dGlobals *FUN_089ecaa8(void);
unsigned int FUN_08970f7c(void)
{
    FUN_089ecaa8();
    return FUN_089ea97c()->accept_button == 14 ? 32 : 31;
}
