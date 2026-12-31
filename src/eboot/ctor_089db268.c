/* LBPMATCH module=EBOOT.BIN start=0x089db268 end=0x089db2b8 symbol=FUN_089db268 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/paired_widget_089db324.h"

extern char DAT_08bc1970[];
extern void FUN_089d831c(struct Widget_089db324 *, int, int);

void FUN_089db268(struct Widget_089db324 *self, int a, int b, int c)
{
    FUN_089d831c(self, a, c);
    self->first = b;
    self->base.vt = DAT_08bc1970;
    self->field_44 = 0;
    self->field_48 = 0;
    self->field_40 = 0;
}
