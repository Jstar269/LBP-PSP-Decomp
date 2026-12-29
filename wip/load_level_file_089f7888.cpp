/* LBPMATCH module=EBOOT.BIN start=0x089f7888 end=0x089f7b5c symbol=FUN_089f7888 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/level_screen_089f39fc.h"
#include "lbp/object_pool.h"

/* Loads the file of the screen's level, or hands over the resource that is loaded already. */
inline void *operator new(unsigned, void *p) throw() { return p; }
extern "C" void *FUN_08adb810(int size, int align, int a, int b);
extern "C" void FUN_0892160c(FileTask *made);

struct NewFileTask {
    char unk_00[152];
    NewFileTask() { FUN_0892160c(reinterpret_cast<FileTask *>(this)); }
};
extern ObjectPool<NewFileTask> DAT_08bedab0;

inline NewFileTask *takeTask()
{
    NewFileTask *made;
    if (DAT_08bedab0.top < DAT_08bedab0.cap) {
        made = new (DAT_08bedab0.stack[DAT_08bedab0.top++]) NewFileTask;
    } else {
        DAT_08bedab0.heap_count++;
        made = new (FUN_08adb810(152, 16, 0, 0)) NewFileTask;
    }
    return made;
}
inline FileTask *newFileTask()
{
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    NewFileTask *made = takeTask();
    FUN_08ad2810(&DAT_08bef8f4);
    return reinterpret_cast<FileTask *>(made);
}

struct SharedMessage;
struct ResourceMessage {
    SlotResource *resource;
    int index;
    SharedMessage *shared;

    ResourceMessage(const ResourceSlot &from);
    ~ResourceMessage();
};
struct LevelFileScreen {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual ResourceSlot make(const TextView &name);
    int unk_04;
    ResourceSlot source;    /* +0x08 */
    char unk_0c[24];
    ResourceSlot resource;  /* +0x24 */

    ResourceSlot level() const { return ResourceSlot(source.ptr); }
};
extern "C" {
    void FUN_089f747c(ResourceMessage *made, const ResourceSlot &from);
    void FUN_089f72f4(ResourceMessage *message);
    void FUN_0899e3ac(LevelFileScreen *screen, int arg, const ResourceMessage *message);
    void FUN_089f74e8();
    void FUN_089f6e30();
    void FUN_089f6e1c();
}
inline ResourceMessage::ResourceMessage(const ResourceSlot &from) { FUN_089f747c(this, from); }
inline ResourceMessage::~ResourceMessage() { FUN_089f72f4(this); }
inline void report(LevelFileScreen *screen, const ResourceMessage &message) { FUN_0899e3ac(screen, 0, &message); }

extern "C" int FUN_089f7888(LevelFileScreen *self)
{
    const char *name = levelInfo(self->level())->name;
    SlotResource *found = FUN_08aaab30(DAT_08be84a8, name);
    if (found) {
        ResourceSlot kept(found);
        report(self, ResourceMessage(ResourceSlot(kept.ptr)));
        return 0;
    }
    self->resource = self->make(name);
    FileTaskRef task;
    task.p = newFileTask();
    FUN_08ad2810(&DAT_08bef8f4);
    FUN_089211a8(task.p, TextView(name));
    setTaskMemory(task.p, FUN_089f6e30, FUN_089f6e1c, self);
    setTaskCallback(task.p, FUN_089f74e8, self);
    FUN_089377f0(&task);
    return 0;
}
// A first draft from the disassembly, compiled once (reader, 29 December): 186/181 words, 59 differ, first at +0x48.
// near miss from lane ad1227-b22 (unreviewed)
