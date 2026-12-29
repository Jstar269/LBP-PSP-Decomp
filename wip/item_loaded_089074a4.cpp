/* LBPMATCH module=EBOOT.BIN start=0x089074a4 end=0x0890780c symbol=FUN_089074a4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); near miss, NOT exact (194 words differ in place, 1 word short); names and types await human review. */
// Compiles only with the headers in try/include-before-review: the review of 29 December merged those types into the main tree's.
// Retail keeps a null test when it releases the description after reading its payload; ours loses it. The texture's name and text swap s0 and s1.
// Ruled out: four forms of the release, a holder class, the payload through accessors.
/* Goes on once an object's description is there: finds what it names, or starts to read the file. */
#include "lbp/item_file_tasks_088efd48.h"

struct Description_089074a4 {
    int unk_00[16];
    const char *file; /* +0x40 */
};

struct NamedFile_089074a4 {
    const char *name;
};

struct Material_089074a4 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual NamedFile_089074a4 *texture();
};

struct Loader_089074a4 {
    int unk_00[2];
    ResourceSlot description; /* +0x08 */
    const char *name;
    int unk_10[5];
    int started; /* +0x24 */
    int unk_28;
    unsigned key; /* +0x2c */
    Text file;    /* +0x30 */
    ResourceSlot material; /* +0x48 */
    int unk_4c;
    Text texture_file; /* +0x50 */
    ResourceSlot texture; /* +0x68 */
};

struct LoaderTask_089074a4 : ItemTask {
    int unk_6c[8];
    int unk_8c;
};

extern "C" {
    extern const char *DAT_08bdbe00; /* the file name ending of materials */
    unsigned FUN_08adbd60(const char *text);
    bool FUN_08a9d720(const TextView &text, const TextView &end);
    void FUN_08a9c3ac(Text *text, const TextView &from);
    SlotResource *FUN_08aaaa80(void *manager, const Text &name);
    ResourceSlot FUN_08907388(const PathKey &name);
    void FUN_08906b98(), FUN_08906bac(), FUN_0890728c();
    void FUN_08906eac(Loader_089074a4 *self);
    void FUN_08907090(Loader_089074a4 *self, const TextView &name);
}

/* The name of the loader's file, as the file tasks take it. */
struct FileKey : PathKey {
    FileKey(const Loader_089074a4 *loader)
    {
        path = const_cast<char *>(loader->file.text);
        tag = loader->file.length;
    }
};

inline ResourceSlot findResource(const Text &name) { return ResourceSlot(FUN_08aaaa80(DAT_08be84a8, name)); }

template <class T>
inline T *payloadOf(ResourceSlot resource) { return static_cast<T *>(resource.ptr->payload); }

extern "C" int FUN_089074a4(Loader_089074a4 *self)
{
    self->started = 1;
    self->key = ~FUN_08adbd60(self->name);
    const Description_089074a4 *description = payloadOf<Description_089074a4>(self->description.ptr);
    TextView name(description->file);
    if (FUN_08a9d720(name, TextView(DAT_08bdbe00))) {
        FUN_08a9c3ac(&self->file, name);
        FUN_08aaa9a0(&self->file);
        self->material = findResource(self->file);
        if (!self->material.ptr) {
            self->material = FUN_08907388(FileKey(self));
            ItemTaskRef task;
            makeTask(&task);
            nameTask(task.p, FileKey(self));
            LoaderTask_089074a4 *made = static_cast<LoaderTask_089074a4 *>(task.p);
            made->unk_8c = 19;
            made->onData = FUN_08906b98;
            made->onFinish = FUN_08906bac;
            made->context = self;
            made->callback = FUN_0890728c;
            made->owner = self;
            FUN_089377f0(&task);
        } else {
            FUN_08a9c3ac(&self->texture_file, TextView(static_cast<Material_089074a4 *>(self->material.ptr->payload)->texture()->name));
            FUN_08aaa9a0(&self->texture_file);
            self->texture = findResource(self->texture_file);
            FUN_08906eac(self);
        }
    } else {
        FUN_08907090(self, name);
    }
    return 0;
}
// near miss from lane ad1227-b16 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 194 words differed in the lane
