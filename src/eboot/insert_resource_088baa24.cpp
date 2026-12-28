/* LBPMATCH module=EBOOT.BIN start=0x088baa24 end=0x088bab48 symbol=FUN_088baa24 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22va, GPT-6.3 Astra), after src/eboot/assign_slots_0887dacc.cpp; exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"
#include "lbp/profile_save_task.h"
#include "lbp/rbnode.h"
struct Tree_088baa24 { unsigned compare; RbNode header; unsigned count; };
struct Owner_088baa24 { char data[160]; Tree_088baa24 tree; };
struct Entry_088baa24 { SlotResource *resource; AsyncTask *task; unsigned state; };
extern "C" RbNode *FUN_088b6374(Tree_088baa24 *, unsigned *);
extern "C" Entry_088baa24 *FUN_088ba858(Tree_088baa24 *, unsigned *);
extern "C" void FUN_088baa24(Owner_088baa24 *owner, unsigned key, SlotResource **resource, TaskRef *task)
{
    Tree_088baa24 &tree = owner->tree;
    if (FUN_088b6374(&tree, &key) != &tree.header) return;
    Entry_088baa24 *entry = FUN_088ba858(&tree, &key);
    entry->state = 0;
    assignResource(&entry->resource, *resource);
    AsyncTask *value = task->p;
    if (value) {
        FUN_08ad3088(&DAT_08bef8f4);
        ++value->refs;
        FUN_08ad2810(&DAT_08bef8f4);
    }
    TaskRef old;
    old.p = entry->task;
    entry->task = value;
}
