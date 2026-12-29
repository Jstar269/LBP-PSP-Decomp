/* LBPMATCH module=EBOOT.BIN start=0x0887f7e0 end=0x0887f83c symbol=FUN_0887f7e0 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/visual_types.h"

extern "C" int FUN_088827d8(int);

struct Task_0887f7e0 {
    char storage[416];
    Task_0887f7e0(const char *name, int);
};
extern "C" void FUN_088635e0(Task_0887f7e0 *, const char *, int);

inline Task_0887f7e0::Task_0887f7e0(const char *name, int region)
{
    FUN_088635e0(this, name, region);
}

extern "C" Task_0887f7e0 *FUN_0887f7e0()
{
    int region = FUN_088827d8(DAT_08be85fc->region);
    return new Task_0887f7e0("online news", region);
}
