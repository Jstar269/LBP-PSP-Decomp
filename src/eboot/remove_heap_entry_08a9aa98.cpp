/* LBPMATCH module=EBOOT.BIN start=0x08a9aa98 end=0x08a9ab18 symbol=FUN_08a9aa98 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra; revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/device_heap_08a9aa98.h"
extern "C" int sceKernelLockMutex(int, int, unsigned *);
extern "C" int sceKernelUnlockMutex(int, int);
extern "C" VObject **FUN_08a9a9d0(VObject **, VObject **, VObject *const &, PtrVector *);
extern "C" VObject **FUN_08a9a974(PtrVector *, VObject **);

static inline void removeEntry(PtrVector &entries, VObject *entry)
{
    FUN_08a9a974(&entries, FUN_08a9a9d0(entries.begin, entries.end, entry, &entries));
}

extern "C" void FUN_08a9aa98(VObject *entry)
{
    sceKernelLockMutex(DAT_08bf7dd8->mutex, 1, 0);
    removeEntry(DAT_08bf7dd8->entries, entry);
    sceKernelUnlockMutex(DAT_08bf7dd8->mutex, 1);
}
