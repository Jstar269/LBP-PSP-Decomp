/* LBPMATCH module=EBOOT.BIN start=0x08909a34 end=0x08909aa8 symbol=_ZN14State_08909a34C1Ev lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Pair_08909a34 {
    int unk_00[2];
    int unk_08[2];
    float unk_10;

    Pair_08909a34() : unk_10(1.0f)
    {
        for (int i = 0; i < 2; ++i) {
            unk_00[i] = -1;
            unk_08[i] = 0;
        }
    }
};
struct State_08909a34 {
    int unk_00, unk_04, unk_08;
    int count;
    int unk_10[6];
    int unk_28[6];
    float unk_40, unk_44;
    Pair_08909a34 pair;

    State_08909a34();
};
State_08909a34::State_08909a34() : unk_00(0), unk_04(0), unk_08(0), count(6), unk_40(1.0f), unk_44(1.0f)
{
    for (int i = 0; i < 6; ++i) {
        unk_10[i] = 0;
        unk_28[i] = 0;
    }
}
