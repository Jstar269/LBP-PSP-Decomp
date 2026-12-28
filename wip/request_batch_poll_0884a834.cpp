/* LBPMATCH module=EBOOT.BIN start=0x0884a834 end=0x0884a91c symbol=FUN_0884a834 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
extern "C" {
    void FUN_08887500(void *);
    void FUN_08887530(void *);
    void FUN_0888f6b8(void *);
    void FUN_0888f6c0(void *);
}

struct Progress_0884a834 {
    int unk_00;
    int state;
    bool stop;

    bool finished() const { return state >= 4; }
    bool idle() const { return state == 0; }
};

struct FlagLock_0884a834 {
    void *lock;
    FlagLock_0884a834(void *at) : lock(at) { FUN_08887500(lock); }
    ~FlagLock_0884a834() { FUN_08887530(lock); }
};

struct Lock_0884a834 {
    void *lock;
    Lock_0884a834(void *at) : lock(at) { FUN_0888f6b8(lock); }
    ~Lock_0884a834() { FUN_0888f6c0(lock); }
};

struct Batch_0884a834 {
    char unk_00[12];
    Progress_0884a834 progress;
    char unk_18[176];
    int phase;
    char unk_cc[10];
    bool ready;
    char unk_d7[57];
    char mutex[8];
    char flag_mutex[4];

    int locked_phase()
    {
        FlagLock_0884a834 guard(flag_mutex);
        return phase;
    }
};

extern "C" int FUN_0884a834(Batch_0884a834 *self)
{
    Progress_0884a834 &progress = self->progress;
    if (progress.finished())
        return true;
    if (progress.idle())
        return true;
    while (self->locked_phase() != 2) {
        bool ready;
        int phase;
        bool done;
        {
            Lock_0884a834 guard(self->mutex);
            ready = self->ready;
            phase = self->phase;
            done = !progress.stop && progress.state == 3;
        }
        if (!done)
            return false;
        if (phase == 1)
            return false;
        return ready;
    }
    return true;
}
// NEAR 54 words (55/58): retail loads state twice around "return true" and returns through v0; return shapes and ready types tried.
// near miss from lane ad1227-m01 (unreviewed)
