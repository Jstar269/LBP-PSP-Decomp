/* LBPMATCH module=EBOOT.BIN start=0x08954f80 end=0x08954fbc symbol=FUN_08954f80 lang=c99 cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/fixup_desc.h"
extern unsigned DAT_08befa14;
int FUN_08954f80(struct FixupDesc *self, int arg1, void *context)
{
    int result = 0;
    if (self->magic == 0x30313056u) {
        DAT_08befa14 = self->magic;
        result = FUN_0894fccc(self, arg1, context);
    }
    return result;
}
