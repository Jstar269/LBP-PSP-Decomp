/* LBPMATCH module=EBOOT.BIN start=0x08a9fa34 end=0x08a9fac4 symbol=FUN_08a9fa34 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
struct Source_08a9fa34;

struct Listener_08a9fa34 {
    virtual void unk_00();
    virtual void unk_04();
    virtual void Notify(Source_08a9fa34 *source);
};

struct ListenerList_08a9fa34 {
    Listener_08a9fa34 **begin, **end, **capacity;
    ListenerList_08a9fa34(const ListenerList_08a9fa34 &from);
    ~ListenerList_08a9fa34() { if (begin) operator delete(begin); }
};

struct Source_08a9fa34 {
    char unk_00[172];
    ListenerList_08a9fa34 listeners;
};

extern "C" {
    int sceKernelLockMutex(int mutex, int count, unsigned *timeout);
    int sceKernelUnlockMutex(int mutex, int count);
    void FUN_08a9f344(void *made, const ListenerList_08a9fa34 *from);
    extern int DAT_08bf92fc;
}

inline ListenerList_08a9fa34::ListenerList_08a9fa34(const ListenerList_08a9fa34 &from) { FUN_08a9f344(this, &from); }

/* Calls every listener from a copy of the list, which is taken under the lock. */
extern "C" void FUN_08a9fa34(Source_08a9fa34 *self)
{
    sceKernelLockMutex(DAT_08bf92fc, 1, 0);
    ListenerList_08a9fa34 listeners(self->listeners);
    sceKernelUnlockMutex(DAT_08bf92fc, 1);
    for (Listener_08a9fa34 **it = listeners.begin; it != listeners.end; ++it)
        (*it)->Notify(self);
}
