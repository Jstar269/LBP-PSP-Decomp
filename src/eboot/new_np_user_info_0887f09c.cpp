/* LBPMATCH module=EBOOT.BIN start=0x0887f09c end=0x0887f0f8 symbol=FUN_0887f09c lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/queued_requests_088802ac.h"

struct Task_0887f09c {
    char storage[212];
    Task_0887f09c(const char *name, void *, bool);
};
extern "C" void FUN_08863bd0(Task_0887f09c *, const char *, void *, bool);

inline Task_0887f09c::Task_0887f09c(const char *name, void *user, bool flag)
{
    FUN_08863bd0(this, name, user, flag);
}

extern "C" Task_0887f09c *FUN_0887f09c(RequestSlot_08881018 *slot)
{
    const ScreenUser_088f421c &user = slot->data.user;
    return new Task_0887f09c("np user info", user.user, user.flag);
}
