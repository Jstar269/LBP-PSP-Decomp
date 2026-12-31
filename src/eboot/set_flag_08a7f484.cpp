/* LBPMATCH module=EBOOT.BIN start=0x08a7f484 end=0x08a7f4a8 symbol=FUN_08a7f484 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

struct FlagOwner_08a7f484 {
    char pad_00[0x27c];
    unsigned flags;
};

extern "C" void FUN_08a7f484(FlagOwner_08a7f484 *self, bool enabled)
{
    if (enabled)
        self->flags |= 1;
    else
        self->flags &= ~1u;
}
