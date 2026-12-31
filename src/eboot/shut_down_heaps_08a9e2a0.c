/* LBPMATCH module=EBOOT.BIN start=0x08a9e2a0 end=0x08a9e39c symbol=FUN_08a9e2a0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); revised in ad1229-prd3/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/system_heaps.h"

struct Hooks_08a9e2a0 {
    char unk_00[36];
    void (*before)(void);
    void (*after)(void);
};
extern int FUN_08a9db10(void);
extern struct Hooks_08a9e2a0 *FUN_089f7ba0(void);
extern void FUN_08b9de04(void *);
extern void FUN_08a9e1a8(void);

static inline void destroyHeap(SystemHeap **heap)
{
    (*heap)->ops->setState(*heap, 2);
    FUN_08b9de04(*heap);
    *heap = 0;
}

int FUN_08a9e2a0(void)
{
    int used;
    struct Hooks_08a9e2a0 *hooks;
    if (DAT_08bf85f8.startup)
        DAT_08bf85f8.startup->ops->destroy(DAT_08bf85f8.startup);
    DAT_08bf85f8.startup = 0;
    used = FUN_08a9db10();
    hooks = FUN_089f7ba0();
    if (hooks->before)
        hooks->before();
    if (DAT_08bf85f8.at_exit)
        DAT_08bf85f8.at_exit();
    DAT_08bf85f8.initialized = 0;
    destroyHeap(&DAT_08bf85f8.unk_10);
    destroyHeap(&DAT_08bf85f8.unk_14);
    if (DAT_08bf85f8.volatile_heap)
        FUN_08a9e1a8();
    if (hooks->after)
        hooks->after();
    return used;
}
