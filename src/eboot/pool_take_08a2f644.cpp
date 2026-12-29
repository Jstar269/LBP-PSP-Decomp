/* LBPMATCH module=EBOOT.BIN start=0x08a2f644 end=0x08a2f740 symbol=FUN_08a2f644 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pool_take_08a2f644.h"

extern void *DAT_08bc3e38[];

typedef PooledObject_08a2f644<DAT_08bc3e38> Object_08a2f644;

struct Owner_08a2f644 {
    char unk_00[128];
    ObjectPool<Object_08a2f644> pool;
};

extern "C" PoolHandle<Object_08a2f644> FUN_08a2f644(Owner_08a2f644 *owner)
{
    PoolHandle<Object_08a2f644> handle;
    handle.p = takeObject(&owner->pool);
    return handle;
}
