/* LBPMATCH module=EBOOT.BIN start=0x088c32b8 end=0x088c3548 symbol=FUN_088c32b8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/resource_loader_088c32b8.h"
#include "lbp/file_task_block_088c32b8.h"

inline void *operator new(unsigned, void *place) throw() { return place; }
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int, int);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

inline FileTaskBlock_088c32b8 *makeBlock()
{
    FileTaskBlock_088c32b8 *block;
    if (DAT_08bedab0.top < DAT_08bedab0.cap) {
        block = new (DAT_08bedab0.stack[DAT_08bedab0.top++]) FileTaskBlock_088c32b8;
    } else {
        DAT_08bedab0.heap_count++;
        block = new (16, 0, 0) FileTaskBlock_088c32b8;
    }
    return block;
}

inline FileTaskRef makeFileTask()
{
    FileTaskRef made;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    FileTaskBlock_088c32b8 *block = makeBlock();
    FUN_08ad2810(&DAT_08bef8f4);
    made.p = reinterpret_cast<FileTask *>(block);
    FUN_08ad2810(&DAT_08bef8f4);
    return made;
}

extern "C" void FUN_088c3764();
extern "C" void FUN_088c3c24();
extern "C" void FUN_088c3548();

inline void addTask(TaskIndex &index, const FileTaskRef &task)
{
    index.insert(FileTaskEntry_088c32b8(task.p, task));
}

/* Starts to load the file of a resource and notes both as pending. */
extern "C" void FUN_088c32b8(ResourceLoader *self, const ResourceSlot &resource, TextView path, int kind, int flags)
{
    resource.ptr->unk_0c = kind;
    int priority = loadPriority(kind);
    self->loading.insert(ResourceIndexEntry_088b5e68(resource.ptr->unk_04, resource));
    FileTaskRef task = makeFileTask();
    task.p->setPath(path);
    task.p->onData = FUN_088c3764;
    task.p->onFinish = FUN_088c3c24;
    task.p->flags |= flags;
    task.p->priorities[0] = priority;
    task.p->priorities[1] = priority;
    task.p->priorities[2] = priority;
    task.p->callback = FUN_088c3548;
    task.p->context = 0;
    task.p->owner = self;
    addTask(self->tasks, task);
}
