/* LBPMATCH module=EBOOT.BIN start=0x08a89de0 end=0x08a89e98 symbol=FUN_08a89de0 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/FUN_08a89c80.c; exact match verified; names and types await human review. */
#include "lbp/mode_object.h"
extern void FUN_08a9e0cc(void *);
extern void *DAT_08bc9328[];
extern int FUN_08ac980c(void *p);
extern void *FUN_08914a7c(void);
extern void FUN_08913e58(void *a, void *b);
extern void *FUN_089f683c(void);
extern void FUN_089f62cc(void *a);
extern void FUN_088050b8(void *p);
extern void FUN_08a35074(struct ModeObject *o);

void FUN_08a89de0(struct ModeObject *o)
{
  o->vt = DAT_08bc9328;
  if (FUN_08ac980c(o->p340)) {
    FUN_08913e58(FUN_08914a7c(), o->p340);
  }
  if (o->mode == 1) {
    FUN_089f62cc(FUN_089f683c());
  }
  if (o->p192) FUN_088050b8(o->p192);
  if (o->p188) FUN_088050b8(o->p188);
  FUN_08a35074(o);
  FUN_08a9e0cc(o);
}
