/* LBPMATCH module=EBOOT.BIN start=0x0895b5e4 end=0x0895b728 symbol=FUN_0895b5e4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Buffer_0895b5e4 {
    int unk_00[3];
};
struct Player_0895b5e4 {
    char unk_00[84];
    Buffer_0895b5e4 *buffer;
    int unk_58[2];
    int states[17];
};
struct Pool_0895b5e4 {
    void *memory;
};
union Guard_0895b5e4 {
    long long word;
    signed char done;
};
extern Guard_0895b5e4 DAT_08befb98[];
extern Pool_0895b5e4 DAT_08befba0;
extern Pool_0895b5e4 *DAT_08befad0;
extern "C" {
    void FUN_089f1a64(int id);
    void FUN_089f19c0(int id);
    void *_Znwj(unsigned size);
    void FUN_089592a0(Buffer_0895b5e4 *, unsigned size);
    void FUN_08af8624();
    void FUN_08af8cc0(void (*)(), int);
    void *FUN_0895b0e4(unsigned size);
    void FUN_0895b184(void *block);
    void FUN_08afac0c(void *(*)(unsigned), void (*)(void *));
    int __cxa_guard_acquire(void *);
    void __cxa_guard_release(void *);
    int FUN_08b9ca80(void (*)());
    void FUN_0895a86c();
    void FUN_0895aa5c(Pool_0895b5e4 *);
}
static inline Pool_0895b5e4 *pool()
{
    if (!*reinterpret_cast<signed char *>(DAT_08befb98) && __cxa_guard_acquire(DAT_08befb98)) {
        DAT_08befad0 = &DAT_08befba0;
        DAT_08befba0.memory = 0;
        __cxa_guard_release(DAT_08befb98);
        FUN_08b9ca80(FUN_0895a86c);
    }
    return &DAT_08befba0;
}

extern "C" void FUN_0895b5e4(Player_0895b5e4 *player)
{
    FUN_089f1a64(7);
    Buffer_0895b5e4 *buffer = static_cast<Buffer_0895b5e4 *>(_Znwj(sizeof(Buffer_0895b5e4)));
    FUN_089592a0(buffer, 0x100000);
    player->states[0] = 1;
    player->states[1] = 2;
    player->states[2] = 3;
    player->states[3] = 4;
    player->states[4] = 5;
    player->states[5] = 6;
    player->states[6] = 7;
    player->states[7] = 8;
    player->states[8] = 3;
    player->states[9] = 9;
    player->states[10] = 10;
    player->states[11] = 11;
    player->states[12] = 12;
    player->states[13] = 13;
    player->states[14] = 14;
    player->states[15] = 3;
    player->buffer = buffer;
    player->states[16] = 3;
    FUN_08af8cc0(FUN_08af8624, -1);
    FUN_08afac0c(FUN_0895b0e4, FUN_0895b184);
    FUN_0895aa5c(pool());
    FUN_089f19c0(7);
}
// Only the store of states[14] is scheduled three places too early (retail has it in the delay slot of the next call).
// Ruled out: every order of the last four stores, every place of the buffer store, 60 single moves (best 4 words), enum
// and unsigned states.
// near miss from lane ad1227-m16 (unreviewed)
