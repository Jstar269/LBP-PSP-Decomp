/* LBPMATCH module=EBOOT.BIN start=0x0889d2f4 end=0x0889d308 symbol=FUN_0889d2f4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct State_0889d2f4 {
    char unk_00[12];
    int unk_0c;
    char unk_10[6];
    bool unk_16;
    char unk_17[9];
    int unk_20;
};
extern "C" void FUN_0889d240();

extern "C" void FUN_0889d2f4(State_0889d2f4 *self)
{
    self->unk_0c = 0;
    self->unk_20 = 1;
    self->unk_16 = false;
    FUN_0889d240();
}
