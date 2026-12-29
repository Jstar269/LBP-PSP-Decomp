/* LBPMATCH module=EBOOT.BIN start=0x08926940 end=0x08926a30 symbol=FUN_08926940 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/storage_manager_08926940.h"

struct Waiter_08926940 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual long long finished();
};
extern "C" void FUN_08ab798c(long long time);

extern "C" int FUN_08926940(void *, Waiter_08926940 *waiter, unsigned char kind)
{
    if (kind == 1) {
        StorageManager *manager = DAT_08bedb18;
        FUN_08ad3088(&manager->lock);
        manager->flags[0] |= 0x10;
        FUN_08ad2810(&manager->lock);
        while (!waiter->finished())
            FUN_08ab798c(sceKernelGetSystemTimeWide() + FUN_08ab7538(50000));
        FUN_08ad3088(&manager->lock);
        unsigned char flags = manager->flags[0];
        if (flags & 0x10)
            manager->flags[0] = flags | 0x20;
        FUN_08ad2810(&manager->lock);
    }
    return 0;
}
