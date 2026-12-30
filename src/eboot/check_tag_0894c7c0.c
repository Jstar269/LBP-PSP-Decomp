/* LBPMATCH module=EBOOT.BIN start=0x0894c7c0 end=0x0894c7f8 symbol=FUN_0894c7c0 lang=c99 cc=gcc171-Os */
/* Clone of src/eboot/check_tag_08950d5c.c (lbpclone.py tag a1224f): addresses substituted; shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/fixup_desc.h"
int FUN_0894c7c0(struct FixupDesc *self, int arg1, void *context)
{
    int result = 0;
    if (self->magic == 0x32474b42u)
        result = FUN_0894fccc(self, arg1, context);
    return result;
}
