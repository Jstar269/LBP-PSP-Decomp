/* LBPMATCH module=EBOOT.BIN start=0x08950d5c end=0x08950d94 symbol=FUN_08950d5c lang=c99 cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/fixup_desc.h"
int FUN_08950d5c(struct FixupDesc *self, int arg1, void *context)
{
    int result = 0;
    if (self->magic == 0x30414d43u)
        result = FUN_0894fccc(self, arg1, context);
    return result;
}
