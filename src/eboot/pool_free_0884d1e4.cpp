/* LBPMATCH module=EBOOT.BIN start=0x0884d1e4 end=0x0884d2cc symbol=FUN_0884d1e4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/locked_pool_0884d1e4.h"

/* The callers hold the second base, which starts after the head. */
struct Head_0884d1e4 : PooledRef {
    int unk_04;
};
struct Body_0884d1e4 {
    char unk_00[68];
};
struct Object_0884d1e4 : Head_0884d1e4, Body_0884d1e4 {};

extern ObjectPool<Object_0884d1e4> DAT_08bedbc8;

extern "C" void FUN_0884d1e4(Body_0884d1e4 &body)
{
    releasePooled(DAT_08bedbc8, &static_cast<Object_0884d1e4 &>(body));
}
