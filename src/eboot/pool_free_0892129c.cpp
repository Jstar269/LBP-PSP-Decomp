/* LBPMATCH module=EBOOT.BIN start=0x0892129c end=0x08921384 symbol=FUN_0892129c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/locked_pool_0884d1e4.h"

/* The callers hold the second base, which starts after the head. */
struct Head_0892129c : PooledRef {
    int unk_04;
};
struct Body_0892129c {
    char unk_00[144];
};
struct Object_0892129c : Head_0892129c, Body_0892129c {};

extern ObjectPool<Object_0892129c> DAT_08bedab0;

extern "C" void FUN_0892129c(Body_0892129c &body)
{
    releasePooled(DAT_08bedab0, &static_cast<Object_0892129c &>(body));
}
