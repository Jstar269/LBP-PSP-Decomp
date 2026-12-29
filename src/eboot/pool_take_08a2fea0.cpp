/* LBPMATCH module=EBOOT.BIN start=0x08a2fea0 end=0x08a2ff9c symbol=FUN_08a2fea0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pool_take_08a2f644.h"

extern void *DAT_08bc3e10[];

typedef PooledObject_08a2f644<DAT_08bc3e10> Object_08a2fea0;

struct Owner_08a2fea0 {
    char unk_00[152];
    ObjectPool<Object_08a2fea0> pool;
};

extern "C" PoolHandle<Object_08a2fea0> FUN_08a2fea0(Owner_08a2fea0 *owner)
{
    PoolHandle<Object_08a2fea0> handle;
    handle.p = takeObject(&owner->pool);
    return handle;
}
