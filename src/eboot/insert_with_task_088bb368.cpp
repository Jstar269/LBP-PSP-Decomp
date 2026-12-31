/* LBPMATCH module=EBOOT.BIN start=0x088bb368 end=0x088bb6dc symbol=FUN_088bb368 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"
#include "lbp/path_hash.h"
#include "lbp/resource_index_088b5e68.h"
#include "lbp/rd4b_dat08bf03b8.h"

/* The request a task works for. */
struct LoadRequest_088bb368 {
    char unk_00[28];
    const char *path;
};
struct LoadTask_088bb368 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    int unk_08;
    LoadRequest_088bb368 *request;
};
typedef Counted<LoadTask_088bb368> LoadTaskRef;

struct TaskByKey_088bb368 {
    unsigned key;
    LoadTaskRef task;
    TaskByKey_088bb368(unsigned k, const LoadTaskRef &t) : key(k), task(t) {}
};
struct KeyIndex_088bb368;

struct Detail_088bb368 {
    char unk_00[16];
    int kind;
};
struct Owner_088bb368;
extern "C" {
    InsertIter FUN_088b6828(KeyIndex_088bb368 *, const unsigned &);
    InsertIter FUN_088b6320(KeyIndex_088bb368 *, const unsigned &);
    TaskInsertResult FUN_088b7874(KeyIndex_088bb368 *, const TaskByKey_088bb368 &);
    void FUN_088baa24(Owner_088bb368 *, unsigned key, const ResourceSlot &, const LoadTaskRef &);
    void *FUN_0896f064(void *);
    void FUN_08997300(void *, const TextView &, const ResourceSlot &);
}

/* A std::map<unsigned, LoadTaskRef>. */
struct KeyIndex_088bb368 {
    RbTree tree;

    InsertIter end() { return InsertIter(&tree.header); }
    InsertIter find(unsigned key) { return FUN_088b6828(this, key); }
    InsertIter findShared(unsigned key) { return FUN_088b6320(this, key); }
    TaskInsertResult insert(const TaskByKey_088bb368 &entry) { return FUN_088b7874(this, entry); }
};

struct Owner_088bb368 {
    char unk_00[112];
    ResourceIndex_088b5e68 resources;
    KeyIndex_088bb368 tasks;
};
extern ResourceIndex_088b5e68 DAT_08bee528;
extern KeyIndex_088bb368 DAT_08bee510;

/* Each adds an entry when its key is not in the map yet. */
inline void addMissing(ResourceIndex_088b5e68 &index, unsigned key, const ResourceSlot &resource)
{
    if (index.find(key).node == index.end().node)
        index.insert(ResourceIndexEntry_088b5e68(key, resource));
}

inline void addMissingShared(ResourceIndex_088b5e68 &index, unsigned key, const ResourceSlot &resource)
{
    if (index.findShared(key).node == index.end().node)
        index.insert(ResourceIndexEntry_088b5e68(key, resource));
}

inline void addMissing(KeyIndex_088bb368 &index, unsigned key, const LoadTaskRef &task)
{
    if (index.find(key).node == index.end().node)
        index.insert(TaskByKey_088bb368(key, task));
}

inline void addMissingShared(KeyIndex_088bb368 &index, unsigned key, const LoadTaskRef &task)
{
    if (index.findShared(key).node == index.end().node)
        index.insert(TaskByKey_088bb368(key, task));
}

inline bool isKind(const SlotResource *resource, int kind) { return resource->unk_0c == kind; }

/* Notes a resource and the task that loads it in the maps of its kind. */
extern "C" void FUN_088bb368(Owner_088bb368 *self, const ResourceSlot &resource, const LoadTaskRef &task, int kind)
{
    unsigned key = resource.ptr->unk_04;
    switch (kind) {
    case 1:
        addMissing(self->resources, key, resource);
        if (task.p)
            addMissing(self->tasks, key, task);
        break;
    case 2:
        FUN_088baa24(self, key, resource, task);
        break;
    default:
        addMissingShared(DAT_08bee528, key, resource);
        if (task.p)
            addMissingShared(DAT_08bee510, key, task);
        break;
    }
    if (isKind(resource.ptr, 22)) {
        ResourceSlot copy(resource);
        if (static_cast<Detail_088bb368 *>(copy.ptr->payload)->kind == 2)
            FUN_08997300(FUN_0896f064(DAT_08bf03b8), TextView(task.p->request->path), copy);
    }
}
