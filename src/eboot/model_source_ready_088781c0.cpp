/* LBPMATCH module=EBOOT.BIN start=0x088781c0 end=0x088783f0 symbol=FUN_088781c0 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/model_request_0887789c.h"

extern "C" {
const char *FUN_088827cc();
int FUN_08ba08f4(char *, const char *, ...);
void FUN_08877fe4(ModelRequest *, const char *name);
}

extern "C" int FUN_088781c0(FileCallbackResult **result, ModelRequest *owner)
{
    if (!(*result)->error) {
        StreamRef &ready = owner->result;
        FUN_08873454(ready.p);
        if (owner->index) {
            owner->source.reset();
            char name[64];
            FUN_08ba08f4(name, "%s%d", FUN_088827cc(), owner->index);
            FUN_08877fe4(owner, name);
            ready.reset();
        }
        owner->succeed();
    } else {
        if (owner->index) {
            owner->source.reset();
            owner->result.reset();
        }
        owner->fail();
    }
    if (owner->copy)
        delete[] owner->copy;
    owner->copy = 0;
    releaseOwner(owner);
    return FUN_0888256c();
}
