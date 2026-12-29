/* LBPMATCH module=EBOOT.BIN start=0x08913dd8 end=0x08913e58 symbol=FUN_08913dd8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" {
    int FUN_08aca5dc(int bank, int unk_1, int volume, int pan, int pitch, int unk_5, int unk_6);
    int FUN_08ac96c0(int bank, int sound, int volume, int pan, int unk_4, int unk_5);
}

/* Starts a sound of a bank, with the volume and the pan of the caller or with the usual ones. */
extern "C" int FUN_08913dd8(void *, bool own, int bank, int sound, int source, bool placed, int volume, int pan)
{
    if (own) {
        if (placed)
            return FUN_08aca5dc(bank, 0, source, volume, pan, 0, 0);
        return FUN_08ac96c0(bank, sound, volume, pan, 0, 0);
    }
    if (placed)
        return FUN_08aca5dc(bank, 0, source, 1024, -1, 0, 0);
    return FUN_08ac96c0(bank, sound, 1024, -1, 0, 0);
}
