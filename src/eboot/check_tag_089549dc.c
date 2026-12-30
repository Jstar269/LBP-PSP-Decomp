/* LBPMATCH module=EBOOT.BIN start=0x089549dc end=0x08954a14 symbol=FUN_089549dc lang=c99 cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/fixup_desc.h"
int FUN_089549dc(struct FixupDesc *self, int arg1, void *context)
{
    int result = 0;
    if (self->magic == 0x30495547u)
        result = FUN_0894fccc(self, arg1, context);
    return result;
}
