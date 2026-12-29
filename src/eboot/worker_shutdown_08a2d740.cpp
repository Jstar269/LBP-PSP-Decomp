/* LBPMATCH module=EBOOT.BIN start=0x08a2d740 end=0x08a2d7f0 symbol=FUN_08a2d740 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile stop byte (its store stays out of the delay slot); names and types await human review. */
#include "lbp/draw_resource_set.h"

extern "C" void FUN_08ad2100(int *event);
extern "C" void FUN_0894a5a0(DrawResourceSet *set);

struct ScopedLock_08a2d740 {
    int *lock;
    ScopedLock_08a2d740(int *l) : lock(l) { FUN_08ad3088(lock); }
    ~ScopedLock_08a2d740() { FUN_08ad2810(lock); }
};

static inline void signal(DrawResourceSet *set)
{
    ScopedLock_08a2d740 lock(&set->lock);
    FUN_08ad2100(&set->event);
}

static inline void dropUser(DrawResourceSet *set)
{
    ScopedLock_08a2d740 lock(&set->lock);
    if (set->users != 0) {
        if (--set->users == 0)
            signal(set);
    }
}

static inline void dropAllUsers(DrawResourceSet *set)
{
    ScopedLock_08a2d740 lock(&set->lock);
    set->unk_24a = 1;
    while (set->users != 0)
        dropUser(set);
}

/* Gives every hold on the set back and hands it on. */
extern "C" void FUN_08a2d740()
{
    DrawResourceSet *set = DAT_08bee648;
    dropAllUsers(set);
    FUN_0894a5a0(set);
}
