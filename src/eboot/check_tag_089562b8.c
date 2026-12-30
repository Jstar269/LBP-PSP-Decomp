/* LBPMATCH module=EBOOT.BIN start=0x089562b8 end=0x089562f0 symbol=FUN_089562b8 lang=c99 cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/FUN_0899335c.c; shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/fixup_desc.h"


int FUN_089562b8(struct FixupDesc *self, int arg1, void *context)
{
    int result = 0;
    if (self->magic == 0x3354414du)
        result = FUN_0894fccc(self, arg1, context);
    return result;
}
