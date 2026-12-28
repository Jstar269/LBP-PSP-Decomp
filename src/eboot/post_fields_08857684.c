/* LBPMATCH module=EBOOT.BIN start=0x08857684 end=0x0885778c symbol=FUN_08857684 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/request_fields.h"
struct Owner_08857684 {
    char unk_00[200];
    unsigned state;
    char unk_cc[428];
    FieldRequest *request;
    unsigned unk_27c, mode;
    RequestField first, second, third;
};
extern void FUN_0886a184(FieldRequest *);
extern void *DAT_08bedba4;
extern void FUN_0887cf34(void *, FieldRequest **);

void FUN_08857684(struct Owner_08857684 *self)
{
    FUN_0886a184(self->request);
    FUN_0886a424(self->request, &self->second, 3);
    FUN_0886a424(self->request, &self->first, self->mode);
    RequestField *third = &self->third;
    if (third->value)
        FUN_0886a424(self->request, third, 3);
    self->state = 3;
    void *manager = DAT_08bedba4;
    FieldRequest *request = self->request;
    retainSlot((CountedSlot *)request);
    FUN_0887cf34(manager, &request);
    releaseSlot((CountedSlot *)request);
}
