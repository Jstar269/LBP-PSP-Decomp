/* LBPMATCH module=EBOOT.BIN start=0x08a64018 end=0x08a6416c symbol=FUN_08a64018 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/resource_slot.h"
struct Clock_08a64018 {
    unsigned low, high;

    /* Microseconds to milliseconds: a shift by nine bits and the rest as a factor. */
    void toMilliseconds()
    {
        low = (low >> 9) | (high << 23);
        high = 0;
        low = int(float(low) * 0.512f);
    }
};
struct LevelResource_08a64018 : SlotResource {};
extern "C" {
    extern unsigned char DAT_08bf7028;
    extern int DAT_08bf7024, DAT_08bf7020;
    void FUN_08baa134(Clock_08a64018 *now);         /* sceKernelGetSystemTime */
    void FUN_089f1a64(int id);
    void FUN_089f19c0(int id);
    void FUN_089f1a94(int *a, int *b);
    void *FUN_08a50fbc();
    void FUN_08a538c0(void *registry);
    void FUN_08a63c40(void *payload, const char *name, bool flag);
    void FUN_0883fa68(void *listener);
}

extern "C" void FUN_08a64018(const char *name, void *listener, bool flag)
{
    Clock_08a64018 now;
    FUN_08baa134(&now);
    now.toMilliseconds();
    FUN_089f1a64(26);
    {
        ResourceSlot resource(FUN_08aaab30(DAT_08be84a8, name));
        void *payload = static_cast<LevelResource_08a64018 *>(resource.ptr)->payload;
        FUN_08a538c0(FUN_08a50fbc());
        FUN_08a63c40(payload, name, flag);
    }
    FUN_089f19c0(26);
    if (listener)
        FUN_0883fa68(listener);
    DAT_08bf7028 = 1;
    FUN_089f1a94(&DAT_08bf7024, &DAT_08bf7020);
}
// near miss: 83 of 85 words: retail keeps the null check of the resource before the last release, ours drops it after payload was read; the two loads of the clock have v0 and v1 swapped.
// Ruled out: static_cast to a derived resource, an inline helper that takes the slot or the payload, the high part first in the or.
// near miss from lane ad1227-m20 (unreviewed)
