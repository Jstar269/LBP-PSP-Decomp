/* LBPMATCH module=EBOOT.BIN start=0x08a2d8e8 end=0x08a2d9b8 symbol=FUN_08a2d8e8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile ready flag (retail masks each read made under the lock); names and types await human review. */
#include "lbp/draw_resource_set.h"
#include "lbp/rd4d_globals.h"

extern "C" int FUN_08ad3098(int microseconds);
extern "C" Rd4dGlobals *FUN_089ecaa8();

struct ScopedLock_08a2d8e8 {
    int *lock;
    ScopedLock_08a2d8e8(int *l) : lock(l) { FUN_08ad3088(lock); }
    ~ScopedLock_08a2d8e8() { FUN_08ad2810(lock); }
};
static inline bool isReady(DrawResourceSet *set)
{
    ScopedLock_08a2d8e8 lock(&set->lock);
    return set->ready;
}
static inline void addUser(DrawResourceSet *set)
{
    ScopedLock_08a2d8e8 lock(&set->lock);
    ++set->users;
}

extern "C" void FUN_08a2d8e8()
{
    DrawResourceSet *set = DAT_08bee648;
    if (isReady(set))
        return;
    addUser(set);
    while (!isReady(set))
        FUN_08ad3098(1000);
    Rd4dGlobals *globals = FUN_089ecaa8();
    globals->unk_197 = 0;
    globals->unk_199 = 0;
    globals->unk_198 = 0;
    globals->unk_196 = 0;
}
