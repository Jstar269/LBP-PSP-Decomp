/* LBPMATCH module=EBOOT.BIN start=0x08a3e6cc end=0x08a3e73c symbol=FUN_08a3e6cc lang=c99 cc=gcc404xs-O2 lits=pool */
/* Clone of src/eboot/ctor_two_vtables_08a3e73c.c (lbpclone.py tag prd4-run-014540): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/resource_clone.h"
extern char DAT_08bc4bf8[], DAT_08bc4d30[];
extern void FUN_08a6b124(struct ResourceClone *, int, int, int, int);

void FUN_08a3e6cc(struct ResourceClone *self, int a, int b, int kind)
{
    FUN_08a6b124(self, a, b, 1, kind);
    self->vtable = DAT_08bc4bf8;
    self->vtable_24c = DAT_08bc4d30;
    self->kind = -1;
    self->value = 9.42477798f;
    self->active = 0;
    self->unk_258 = 0;
    self->unk_25c = 0;
    self->unk_264 = 0;
    self->first = 0;
    self->second = 0;
}
