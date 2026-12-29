/* LBPMATCH module=EBOOT.BIN start=0x0887eff0 end=0x0887f03c symbol=FUN_0887eff0 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/queued_requests_088802ac.h"

struct Task_0887eff0 {
    char storage[436];
    Task_0887eff0(const char *name, const unsigned char *);
};
extern "C" void FUN_08865bb4(Task_0887eff0 *, const char *, const unsigned char *);

inline Task_0887eff0::Task_0887eff0(const char *name, const unsigned char *key)
{
    FUN_08865bb4(this, name, key);
}

extern "C" Task_0887eff0 *FUN_0887eff0(RequestSlot_08881018 *slot)
{
    return new Task_0887eff0("avatar download", slot->data.content.hash.bytes);
}
