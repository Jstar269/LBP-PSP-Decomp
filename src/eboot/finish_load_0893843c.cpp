/* LBPMATCH module=EBOOT.BIN start=0x0893843c end=0x0893862c symbol=FUN_0893843c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/load_manager_0893843c.h"

/* What was loaded: the bytes with their name, and a state that is 0 when all went well. */
struct LoadResult_0893843c : LockedRef {
    char unk_08[8];
    TextView name;
    char unk_18[16];
    int size;
    unsigned data;
    int unk_30;
    int error;
};
extern "C" {
    void FUN_089f1a64(LoadGroup_0893843c *);
    void FUN_089f19c0(LoadGroup_0893843c *);
}

extern "C" void FUN_0893843c(MessagePtr<LoadResult_0893843c> *result)
{
    LoadManager *manager = DAT_08bedb14;
    FUN_08ad3088(&manager->lock);
    unsigned key = reinterpret_cast<unsigned>(result->p);
    RbNode *at = manager->loading.find(key);
    LoadTaskRef task(manager->loading.node_of(at)->entry.message);
    FUN_089f1a64(task.p->group);
    bool loaded = result->p->error == 0;
    TextView name = result->p->name;
    unsigned data = result->p->data;
    NamedResource *resource = task.p->resource;
    static_cast<LoadedResourceOps *>(resource->ops)->accept(resource, name, data, result->p->size, loaded);
    if (loaded)
        FUN_0893838c(&manager->incoming, &task);
    manager->loading.erase(at);
    FUN_089f19c0(task.p->group);
    FUN_08ad2810(&manager->lock);
}
