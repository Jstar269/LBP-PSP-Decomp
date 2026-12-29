/* LBPMATCH module=EBOOT.BIN start=0x0887f25c end=0x0887f2ac symbol=FUN_0887f25c lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/queued_requests_088802ac.h"
#include "lbp/request_0886c414.h"


struct Task_0887f25c {
    char storage[420];
    Task_0887f25c(const char *name, const Pair_0886c414 &);
};
extern "C" void FUN_0886c56c(Task_0887f25c *, const char *, const Pair_0886c414 &);

inline Task_0887f25c::Task_0887f25c(const char *name, const Pair_0886c414 &key)
{
    FUN_0886c56c(this, name, key);
}

extern "C" Task_0887f25c *FUN_0887f25c(RequestSlot_08881018 *slot)
{
    unsigned id = slot->data.object.id;
    Pair_0886c414 key;
    key.first = 1;
    key.second = id;
    return new Task_0887f25c("unpublishing", key);
}
