/* LBPMATCH module=EBOOT.BIN start=0x08a9c92c end=0x08a9c9b0 symbol=FUN_08a9c92c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; reviewed in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

extern "C" {
    int FUN_08a9d2b0(const TextView *self, TextView wanted, int from);
    void FUN_08a9c71c(Text *self, int at, unsigned length);
}

extern "C" void FUN_08a9c92c(Text *self, TextView wanted)
{
    int at;
    while ((at = FUN_08a9d2b0(self, wanted, 0)) >= 0)
        FUN_08a9c71c(self, at, wanted.length);
    self->set(self->start, self->finish - self->start - 1);
}
