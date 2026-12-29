#ifndef LBP_LEVEL_PANEL_089F2150_H
#define LBP_LEVEL_PANEL_089F2150_H

/* The panels that read the level of a memory-stick entry: the panel, the level resource, the object now selected, and
   the request that loads a file into a resource. */
#include "lbp/resource_slot.h"
#include "lbp/sys_heap.h"
#include "lbp/text_concat.h"

extern int DAT_08bef8f4;                 /* the lock of the shared counts */
extern struct SysHeap *DAT_08be84ac;
extern const char *DAT_08bdbdd8[];       /* extensions, by the number FUN_089ea5c8 or FUN_089ea564 gives a file kind */

struct LevelPanel_089f2150;
struct LoadRequest_089f2150;

/* A path; 8-byte aligned, as the stack slots after an odd word show. */
struct __attribute__((aligned(8))) LevelPath_089f2150 : Text {
    explicit LevelPath_089f2150(const char *from) : Text(from) {}
};

/* What a level resource holds. */
struct ChunkCursor_089f2150 {
    int first;
    void *second;

    ChunkCursor_089f2150() : first(0), second(0) {}
};
typedef void (*ChunkReader_089f2150)();
struct Level_089f2150 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void read(ChunkReader_089f2150 reader, const ChunkCursor_089f2150 &cursor, int from, int on);
    char unk_04[12];
    int kind;
    char unk_14[44];
    const char *name;
};
/* The resource itself, as the panels see it. */
struct LevelResource_089f2150 : SlotResource {
    Level_089f2150 *level() const { return static_cast<Level_089f2150 *>(payload); }
    bool isFile(TextView path) const { return unk_04 == FUN_08a9d790(path); }
};
inline LevelResource_089f2150 *levelOf(const ResourceSlot &slot) { return static_cast<LevelResource_089f2150 *>(slot.ptr); }

/* The object that the player has selected, shared by count. */
struct Selected_089f2150 {
    virtual ~Selected_089f2150();
    virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12();
    virtual void use(const ResourceSlot &resource, void *message, int mode);
};
struct SelectedPair_089f2150 {
    Selected_089f2150 *object;
    int *count;
};

extern "C" {
    void FUN_0880b3c0(SelectedPair_089f2150 *pair);
    void FUN_08adbc24(struct SysHeap *heap, void *block, unsigned size);
    void FUN_08adb8a4(void *block);
    void FUN_08a9c860(Text *text, const TextView &from, const TextView &to);
    int FUN_089ea5c8(int kind);
    int FUN_089ea564(int kind);
    void FUN_089f1f18(LevelPanel_089f2150 *panel, int failed, int id);
    void FUN_089f50dc(LevelPanel_089f2150 *panel, int failed, int id);
}

struct SelectedCopy_089f2150 : SelectedPair_089f2150 {
    SelectedCopy_089f2150(const SelectedPair_089f2150 &from)
    {
        object = from.object;
        count = from.count;
        int *shared = count;
        if (shared) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++*shared;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
    ~SelectedCopy_089f2150() { FUN_0880b3c0(this); }
};
struct SelectedResult_089f2150 : SelectedPair_089f2150 {
    ~SelectedResult_089f2150()
    {
        int *shared = count;
        if (shared) {
            FUN_08ad3088(&DAT_08bef8f4);
            int left = --*shared;
            FUN_08ad2810(&DAT_08bef8f4);
            if (left == 0) {
                Selected_089f2150 *held = object;
                if (held) {
                    held->~Selected_089f2150();
                    FUN_08adb8a4(held);
                }
                struct SysHeap *heap = DAT_08be84ac;
                int *block = count;
                FUN_08ad3088(heap->lock);
                FUN_08adbc24(heap, block, 4);
                FUN_08ad2810(heap->lock);
            }
        }
    }
};
struct Selection_089f2150 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual SelectedResult_089f2150 current();
};
struct App_089f2150 {
    char unk_00[156];
    Selection_089f2150 selection;

    Selection_089f2150 *getSelection() { return &selection; }
};
extern "C" App_089f2150 *FUN_089ecaa8();

struct LevelPanel_089f2150 {
    int unk_00[2];
    ResourceSlot level;
    char unk_0c[24];
    int state;
    ResourceSlot target;
    ResourceSlot second;
    char place[4];

    ResourceSlot getLevel() const { return ResourceSlot(level.ptr); }
};

/* Another kind of panel, which holds one resource. */
struct ResourcePanel_089ea074 {
    char unk_00[36];
    ResourceSlot target;
};

/* Reports that nothing was loaded. */
inline void failLevel(LevelPanel_089f2150 *panel)
{
    FUN_08a9d390(-1);
    FUN_089f1f18(panel, 1, -1);
}

struct LoadError_089f2150;
/* The answer to a request: the file that was read, and what became of it. */
struct LoadResult_089f2150 {
    virtual void vf0(); virtual void vf1(); virtual void destroy();
    int refs;
    int unk_08;
    int unk_0c;
    Text path;
    int number;
    void *data;
    int other_number;
    LoadError_089f2150 *error;
    int missing;
    unsigned short flags;

    int fileNumber() const { return (flags & 4) ? other_number : number; }
    void *contents() const { return data; }
};
struct LoadResultRef_089f2150 { LoadResult_089f2150 *object; };

/* The virtual table of a resource; only the slot that takes a file read for it is known. */
struct ResourceMethods_089f2150 {
    void *unk_00[6];
    int (*loaded)(SlotResource *self, const TextView &path, void *const &data, int number, bool ok);
};
struct LoadTarget_089f2150 : SlotResource {
    int loaded(const TextView &path, void *const &data, int number, bool ok)
    {
        return static_cast<ResourceMethods_089f2150 *>(vtable)->loaded(this, path, data, number, ok);
    }
};
inline void giveResult(const ResourceSlot &slot, const LoadResultRef_089f2150 &result)
{
    static_cast<LoadTarget_089f2150 *>(slot.ptr)->loaded(TextView(result.object->path), result.object->contents(),
        result.object->number, result.object->error == 0);
}

/* A request to load a file into a resource. FUN_089323e0 is its constructor. */
typedef void (*LoadCallback_089f2150)();
struct LoadRequest_089f2150 {
    virtual void vf0(); virtual void vf1(); virtual void destroy();
    int refs;
    int unk_08[8];
    ResourceSlot target;
    LoadCallback_089f2150 on_done;
    void *done_arg;
    LoadCallback_089f2150 on_fail;
    void *fail_arg;
    int priority;
    int unk_40[2];

    void setTarget(ResourceSlot resource) { target = resource; }
};
struct LoadRequestRef_089f2150 {
    LoadRequest_089f2150 *object;

    explicit LoadRequestRef_089f2150(LoadRequest_089f2150 *made) : object(made) {}
    ~LoadRequestRef_089f2150()
    {
        LoadRequest_089f2150 *held = object;
        if (held) {
            FUN_08ad3088(&DAT_08bef8f4);
            int left = --held->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (left == 0)
                held->destroy();
        }
    }
    LoadRequest_089f2150 *operator->() const { return object; }
};
struct LoadRequestPool_089f2150 {
    int unk_00;
    LoadRequest_089f2150 **free;
    int capacity;
    int used;
    int allocated;
};
extern LoadRequestPool_089f2150 DAT_08bee614;
extern "C" {
    void *FUN_08adb810(unsigned size, unsigned alignment, int, int);
    void FUN_089323e0(LoadRequest_089f2150 *request);
    void FUN_0893862c(const LoadRequestRef_089f2150 &request);
    LoadRequestRef_089f2150 FUN_088c1358();
}
inline LoadRequest_089f2150 *constructRequest(void *block)
{
    LoadRequest_089f2150 *made = static_cast<LoadRequest_089f2150 *>(block);
    if (made)
        FUN_089323e0(made);
    return made;
}
inline LoadRequest_089f2150 *newRequest()
{
    LoadRequest_089f2150 *request;
    FUN_08ad3088(&DAT_08bef8f4);
    if (DAT_08bee614.used < DAT_08bee614.capacity) {
        request = constructRequest(DAT_08bee614.free[DAT_08bee614.used++]);
    } else {
        DAT_08bee614.allocated++;
        request = static_cast<LoadRequest_089f2150 *>(FUN_08adb810(sizeof(LoadRequest_089f2150), 16, 0, 0));
        FUN_089323e0(request);
    }
    FUN_08ad2810(&DAT_08bef8f4);
    return request;
}
inline LoadRequestRef_089f2150 makeRequest()
{
    FUN_08ad3088(&DAT_08bef8f4);
    LoadRequestRef_089f2150 request(newRequest());
    FUN_08ad2810(&DAT_08bef8f4);
    return request;
}

/* The registry of the objects in the level; busy while a level is read. */
struct Registry_089f2150 {
    char unk_00[1440];
    bool reading;
};
struct Placer_089f2150;
extern Placer_089f2150 *DAT_08be8510;
struct World_089f2150;
extern "C" {
    SlotResource *FUN_08aaaa80(void *resources, const TextView &path);
    void FUN_089f1a64(int id);
    int FUN_089f19c0(int id);
    World_089f2150 *FUN_08a10f1c();
    void FUN_08a10e38(World_089f2150 *world);
    Registry_089f2150 *FUN_08a50fbc();
    unsigned char FUN_08950f34(unsigned char on);
    void FUN_08950f50();
    void FUN_08950f58();
    void FUN_08953ef8();
    int FUN_0881d0f4(Placer_089f2150 *placer, Level_089f2150 *level, char *place);
}

#endif
