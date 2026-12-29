/* LBPMATCH module=EBOOT.BIN start=0x0887f03c end=0x0887f09c symbol=FUN_0887f03c lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/queued_requests_088802ac.h"

struct Task_0887f03c {
    char storage[936];
    Task_0887f03c(const char *name, void *, int, bool);
};
extern "C" void FUN_088569a4(Task_0887f03c *, const char *, void *, int, bool);

inline Task_0887f03c::Task_0887f03c(const char *name, void *data, int size, bool flag)
{
    FUN_088569a4(this, name, data, size, flag);
}

extern "C" Task_0887f03c *FUN_0887f03c(RequestSlot_08881018 *slot)
{
    const ScreenPatch_088f421c &patch = slot->data.patch;
    return new Task_0887f03c("data patch download", patch.data, patch.size, patch.flag);
}
