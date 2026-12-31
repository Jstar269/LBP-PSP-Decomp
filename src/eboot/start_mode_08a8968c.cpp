/* LBPMATCH module=EBOOT.BIN start=0x08a8968c end=0x08a89734 symbol=FUN_08a8968c lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/mode_object.h"

extern int DAT_08bef3f4;
extern "C" void *FUN_08914a7c();
extern "C" int FUN_08914e94(void *, int);
extern "C" void *FUN_08913dd8(void *, int, int, int, int, int, int, int);
extern "C" void *FUN_089f683c();
extern "C" void FUN_089f6314(void *);
extern "C" void FUN_089f631c(void *, int);

extern "C" void FUN_08a8968c(ModeObject *self)
{
    self->mode = 1;
    self->unk_a4 = 0.25f;
    self->unk_a0 = 4;
    void *manager = FUN_08914a7c();
    int sound = FUN_08914e94(FUN_08914a7c(), DAT_08bef3f4);
    FUN_08913dd8(manager, 0, sound, 0, 0, 0, 1024, 0);
    self->unk_ac = 0;
    self->unk_b0 = 0;
    FUN_089f6314(FUN_089f683c());
    FUN_089f631c(FUN_089f683c(), self->unk_a0);
}
