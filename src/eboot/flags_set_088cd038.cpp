/* LBPMATCH module=EBOOT.BIN start=0x088cd038 end=0x088cd05c symbol=FUN_088cd038 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Flags_088cd038 {
    char unk_00[64];
    unsigned flags;
};

extern "C" void FUN_088cd038(Flags_088cd038 *self, unsigned mask, bool on)
{
    if (on)
        self->flags |= mask;
    else
        self->flags &= ~mask;
}
