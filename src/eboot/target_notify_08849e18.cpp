/* LBPMATCH module=EBOOT.BIN start=0x08849e18 end=0x08849ee8 symbol=FUN_08849e18 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/locked_delete_ref.h"


struct State_08849e18 {
    int kind;
};

struct Target_08849e18 {
    char unk_00[228];
    int (*cb)(State_08849e18 *, DeleteRef *, void *);
};

extern "C" DeleteRef FUN_0885cacc(Target_08849e18 *target);

extern "C" int FUN_08849e18(Target_08849e18 *target, State_08849e18 *state, void *arg)
{
    if (state->kind == 3 || state->kind == 4)
        return 0;
    int (*cb)(State_08849e18 *, DeleteRef *, void *) = target->cb;
    if (!cb)
        return 1;
    DeleteRef handle = FUN_0885cacc(target);
    return cb(state, &handle, arg);
}
