/* LBPMATCH module=EBOOT.BIN start=0x088f32cc end=0x088f36b8 symbol=FUN_088f32cc lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); near miss, NOT exact (3 words differ in place, same size); names and types await human review. */
// Compiles only with the headers in try/include-before-review: the review of 29 December merged those types into the main tree's.
// Retail reads the length of the path before its text and before the data pointer; ours reads it last.
// Ruled out: key constructors in both orders, a named key, the length in a local.
/* Runs when an item's file was read: marks its first object and writes the file to the profile. */
#include "lbp/item_file_tasks_088efd48.h"

struct SceneThing {
    virtual void slot0();
    virtual void destroy();
    int refs;
    int unk_08[5];
    unsigned flags; /* +0x1c */
};

struct SceneThingNode {
    SceneThingNode *next;
    SceneThingNode *prev;
    SceneThing *thing;
};

extern "C" {
    extern void *DAT_08be84a0;
    void FUN_08adbc24(void *heap, void *block, unsigned size);
}

struct SceneThingList {
    SceneThingNode *next;
    SceneThingNode *prev;

    ~SceneThingList()
    {
        SceneThingNode *node = next;
        SceneThingNode *end = reinterpret_cast<SceneThingNode *>(this);
        while (node != end) {
            SceneThingNode *after = node->next;
            SceneThing *thing = node->thing;
            if (thing && --thing->refs == 0)
                thing->destroy();
            FUN_08adbc24(DAT_08be84a0, node, sizeof(SceneThingNode));
            node = after;
        }
    }
};

struct LoadedScene {
    int unk_00[14];
    SceneThingList things; /* +0x38 */
};

struct SceneLoader {
    int unk_00[23];

    SceneLoader();
    ~SceneLoader();
};

struct WriteBuffer {
    int unk_00[3];
    int size; /* +0x0c */
    int unk_10[3];

    WriteBuffer();
    ~WriteBuffer();
};

struct SceneWriter;

extern "C" {
    ResourceSlot FUN_088e8154(const PathKey &name);
    void *memcpy(void *to, const void *from, unsigned size);
    void FUN_08957650(SceneLoader *made);
    void FUN_089576d4(SceneLoader *loader);
    void FUN_089569fc(SceneLoader *loader, void *payload);
    SceneThingList FUN_088d3e60(const SceneThingList &from);
    void FUN_08921788(WriteBuffer *made);
    void FUN_08921a38(WriteBuffer *buffer);
    SceneWriter *FUN_08956c34(SceneLoader *loader);
    void FUN_0894c154(SceneWriter *writer, WriteBuffer *buffer, int unk);
    void *FUN_08a9e4a4(int size, int unk, int unk2);
    void FUN_089218fc(WriteBuffer *buffer, void *data, int size);
    void FUN_0892194c(WriteBuffer *buffer);
    void FUN_088efb24();
    void FUN_08a9e0c4(void *block);
    void FUN_088f8a44(ItemTaskRef *task, void *owner);
}

inline SceneLoader::SceneLoader() { FUN_08957650(this); }
inline SceneLoader::~SceneLoader() { FUN_089576d4(this); }
inline WriteBuffer::WriteBuffer() { FUN_08921788(this); }
inline WriteBuffer::~WriteBuffer() { FUN_08921a38(this); }

inline TextPair join(const TextView &a, const PathKey &b)
{
    TextPair sum;
    sum.a.set(a.text, a.length);
    sum.b.set(static_cast<const char *>(b.path), b.tag);
    return sum;
}

inline TextView nameOf(ItemTask *task) { return TextView(static_cast<const char *>(task->path.path), task->path.tag); }

extern "C" void FUN_088f32cc(ItemTaskRef *task, void *owner)
{
    ItemTask *key = task->p;
    eraseTask(&DAT_08beedc4, key);
    if (FUN_089ecaa8()->busy)
        return;
    if (task->p->error == 0) {
        void *data = reinterpret_cast<void *>(task->p->unk_2c);
        ResourceSlot resource = FUN_088e8154(TextKey(nameOf(task->p)));
        memcpy(static_cast<ItemResourceOps *>(resource.ptr->vtable)->reserve(resource.ptr, task->p->unk_28), data, task->p->unk_28);
        static_cast<ItemResourceOps *>(resource.ptr->vtable)->load(resource.ptr, task->p->path, &data, task->p->unk_28, 1);
        SceneLoader loader;
        FUN_089569fc(&loader, resource.ptr->payload);
        SceneThingList things = FUN_088d3e60(reinterpret_cast<LoadedScene &>(loader).things);
        things.next->thing->flags |= 1;
        WriteBuffer buffer;
        SceneWriter *writer = FUN_08956c34(&loader);
        FUN_0894c154(writer, &buffer, 0);
        int size = buffer.size;
        data = FUN_08a9e4a4(size, 0, 0);
        FUN_089218fc(&buffer, data, size);
        FUN_0894c154(writer, &buffer, 0);
        FUN_0892194c(&buffer);
        TaskText path(join(TaskText("memstick_profile/"), task->p->path));
        task->p->flags = 1552;
        nameTask(task->p, TextKey(path));
        ItemTask *made = task->p;
        made->unk_28 = size;
        made->unk_2c = reinterpret_cast<int>(data);
        made->callback = FUN_088efb24;
        made->owner = owner;
        submitTask(task);
        rememberTask(*task);
        resource = ResourceSlot();
    } else if (owner) {
        FUN_08a9e0c4(owner);
    }
    FUN_088f8a44(task, owner);
}
// near miss from lane ad1227-b16 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 3 words differed in the lane
