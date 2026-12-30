/* LBPMATCH module=EBOOT.BIN start=0x089582d8 end=0x08958348 symbol=FUN_089582d8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; MATCH-PENDING matching idiom: byte status returned by the fixup helper and widened by its caller; names and types await human review. */
#include "lbp/fixup_desc.h"
extern void FUN_08954bec(unsigned int magic);

int FUN_089582d8(struct FixupDesc *desc, int base, void *context)
{
    int result = 0;
    if (desc->magic == 0x30313056) {
        FUN_08954bec(desc->magic);
        result = FUN_0894fccc(desc, base, context);
    }
    return result;
}
