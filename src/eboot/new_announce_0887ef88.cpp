/* LBPMATCH module=EBOOT.BIN start=0x0887ef88 end=0x0887eff0 symbol=FUN_0887ef88 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/visual_types.h"

extern "C" int FUN_088827d8(int);

struct Task_0887ef88 {
    char storage[420];
    Task_0887ef88(const char *name, bool, bool, bool, int);
};
extern "C" void FUN_0885a224(Task_0887ef88 *, const char *, bool, bool, bool, int);

inline Task_0887ef88::Task_0887ef88(const char *name, bool a, bool b, bool c, int region)
{
    FUN_0885a224(this, name, a, b, c, region);
}

extern "C" Task_0887ef88 *FUN_0887ef88()
{
    int region = FUN_088827d8(DAT_08be85fc->region);
    return new Task_0887ef88("announce", false, true, false, region);
}
