/* LBPMATCH module=EBOOT.BIN start=0x0895453c end=0x08954574 symbol=FUN_0895453c lang=c99 cc=gcc171-Os */
/* Clone of src/eboot/check_tag_08950d5c.c (lbpclone.py tag a1224f): addresses substituted; shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/fixup_desc.h"
int FUN_0895453c(struct FixupDesc *self, int arg1, void *context)
{
    int result = 0;
    if (self->magic == 0x31324546u)
        result = FUN_0894fccc(self, arg1, context);
    return result;
}
