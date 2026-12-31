/* LBPMATCH module=EBOOT.BIN start=0x089db3b4 end=0x089db454 symbol=FUN_089db3b4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/f08a410c8.c; revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
extern char DAT_08bc1970[];
extern char DAT_08bc17a0[];
extern void FUN_088050b8(void *);
extern void FUN_08970b6c(void *);
extern void FUN_089e0a0c(void *);
#include "lbp/paired_widget_089db324.h"
void FUN_089db3b4(struct Widget_089db324 *self)
{
    struct WidgetChild_089db324 *x = self->field_48;
    self->base.vt = DAT_08bc1970;
    if (x)
        x->vt[1](x);
    if (self->field_44) FUN_088050b8(self->field_44);
    if (self->field_40) FUN_088050b8(self->field_40);
    self->base.vt = DAT_08bc17a0;
    if (self->base.msg_34) FUN_08970b6c(self->base.msg_34);
    if (self->base.msg_30) FUN_08970b6c(self->base.msg_30);
    FUN_089e0a0c(self);
}
