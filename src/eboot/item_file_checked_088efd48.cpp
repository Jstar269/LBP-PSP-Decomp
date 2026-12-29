/* LBPMATCH module=EBOOT.BIN start=0x088efd48 end=0x088effac symbol=FUN_088efd48 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Runs when an item's file was looked for: hands its data to a new task for the item's path, or frees the data. */
#include "lbp/item_file_tasks_088efd48.h"

extern "C" {
    void FUN_08921170(FileTaskRef *task, void **data, int unk);
    void FUN_088effac();
}

/* Frees what was read and passes the path to FUN_088ebab8. */
inline void dropFile(FileTaskRef *task, const TextView &path)
{
    void *data = reinterpret_cast<void *>(task->p->unk_2c);
    if (data)
        FUN_08921170(task, &data, 0);
    FUN_088ebab8(DAT_08beee0c, TextView(path), true);
}

extern "C" void FUN_088efd48(FileTaskRef *task, ItemRequest *request)
{
    FileTask *key = task->p;
    eraseTask(&DAT_08beedc4, key);
    Text path;
    FUN_088d4ae0(request->item, &path, request->kind);
    if (task->p->error == 0) {
        FileTaskRef next;
        FUN_0883b1bc(&next);
        FUN_089211a8(next.p, TextView(path));
        FileTask *done = task->p;
        FileTask *made = next.p;
        int high = done->unk_2c;
        int low = done->unk_28;
        int more = done->flags & 4;
        made->callback = FUN_088effac;
        made->unk_2c = high;
        made->unk_28 = low;
        if (more) {
            int size = done->unk_30;
            made->flags |= 0xc;
            made->unk_30 = size;
        }
        addTask(RunningTask(made));
        FUN_0893773c(&next);
    } else {
        dropFile(task, path);
    }
    delete request;
}
