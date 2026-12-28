/* LBPMATCH module=EBOOT.BIN start=0x0887f2ac end=0x0887f328 symbol=FUN_0887f2ac lang=c++ rodata=0x08bb0a54 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rd4d_intpair.h"

struct Args_0887f2ac {
    Rd4dIntPair key;
    int score;
    int extra;
};
struct Obj_0887f2ac {
    int unk_00;
    Args_0887f2ac args;
};
extern "C" void *FUN_08a9e838(unsigned);
struct Task_0887f2ac {
    Task_0887f2ac(const char *name, void *user, const Rd4dIntPair &key, int score, int extra);
    static void *operator new(unsigned size) { return FUN_08a9e838(size); }
    char unk_00[612];
};
extern "C" void *FUN_08882758();

extern "C" Task_0887f2ac *FUN_0887f2ac(Obj_0887f2ac *self)
{
    const Args_0887f2ac &args = self->args;
    void *user = FUN_08882758();
    Rd4dIntPair key = args.key;
    return new Task_0887f2ac("post score", user, key, args.score, args.extra);
}
