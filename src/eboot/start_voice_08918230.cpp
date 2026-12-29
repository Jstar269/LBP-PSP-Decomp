/* LBPMATCH module=EBOOT.BIN start=0x08918230 end=0x089183b4 symbol=FUN_08918230 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" {
    void FUN_08ac1b68(int voice, int, unsigned ticks, int);
    void FUN_08ac1480(int voice, int, int, unsigned ticks, int);
    void FUN_08ac9bc4(int voice, short);
    void FUN_08ac18a8(int voice, short, unsigned ticks, int);
    int FUN_08ac980c(int voice);
}
static inline unsigned toTicks(unsigned long long ms)
{
    return ms * 240 / 1000;
}

extern "C" void FUN_08918230(void *, int voice, int volume, int pitch, int bend, int pan, int, int,
                             unsigned long long ms, unsigned flags, int *status)
{
    if (flags & 1)
        FUN_08ac1b68(voice, volume, toTicks(ms), 3);
    if (flags & 4)
        FUN_08ac1480(voice, pitch, 0, toTicks(ms), 3);
    if (flags & 8)
        FUN_08ac9bc4(voice, bend);
    if (flags & 2)
        FUN_08ac18a8(voice, pan, toTicks(ms), 3);
    if (status)
        *status = FUN_08ac980c(voice);
}
