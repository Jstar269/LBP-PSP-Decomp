/* LBPMATCH module=EBOOT.BIN start=0x0891877c end=0x08918898 symbol=FUN_0891877c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/FUN_089726ec.c; exact match verified; names and types await human review. */
#include "lbp/bound_resource.h"
struct Binding_0891877c { int value; char name[80]; struct BoundResource *resource; };
struct Name_0891877c { const char *text; unsigned hash; };
extern unsigned FUN_08a9b8a4(struct Name_0891877c *, const char *);
extern struct BoundResource *FUN_08aaaa80(void *, struct Name_0891877c *);
extern void FUN_08918580(void);
extern int FUN_08ba0868(char *, unsigned, const char *, ...);

void FUN_0891877c(struct Binding_0891877c *self, const char *text)
{
    struct Name_0891877c key;
    key.hash = FUN_08a9b8a4(&key, text);
    key.text = text;
    takeResource(&self->resource, FUN_08aaaa80(DAT_08be84a8, &key));
    struct BoundService *service = self->resource->service;
    service->vt->bind(service, FUN_08918580, self, 0, 1);
    self->value = service->vt->query(service);
    FUN_08ba0868(self->name, sizeof(self->name), text);
}
