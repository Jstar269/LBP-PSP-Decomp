/* LBPMATCH module=EBOOT.BIN start=0x08a994b0 end=0x08a99510 symbol=FUN_08a994b0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra; revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/registered_08a994b0.h"

struct Params_08a994b0 {
    char pad_00[8];
    Words_08a994b0 unk_08;
};
extern "C" void FUN_08a41e50(Registered_08a994b0 *, int);
extern "C" void FUN_08919dc8(void *, Registered_08a994b0 *);

extern "C" void FUN_08a994b0(Registered_08a994b0 *self, int kind, const Params_08a994b0 *params)
{
    FUN_08a41e50(self, kind);
    self->vtable = DAT_08bca7e0;
    self->unk_1a8 = params->unk_08;
    FUN_08919dc8(FUN_0891a58c(), self);
}
