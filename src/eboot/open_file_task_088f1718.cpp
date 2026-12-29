/* LBPMATCH module=EBOOT.BIN start=0x088f1718 end=0x088f18f4 symbol=FUN_088f1718 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/file_task_callbacks.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
#include "lbp/text_concat.h"
#include "lbp/tree_insert_result.h"

struct Stream_088f1718 {
    int unk_00[4];

    Stream_088f1718();
};

struct TaskEntry_088f1718 {
    FileTask *key;
    FileTaskRef task;

    TaskEntry_088f1718(const FileTaskRef &t) : key(t.p), task(t) {}
};

extern "C" {
    void FUN_088d4ae0(const SelectionItem *item, Text *path, int kind);
    InsertResult FUN_088eb2dc(RbTree *tree, const TaskEntry_088f1718 &entry);
    void FUN_088efbe8();
    void FUN_088e6264();
    void FUN_088e6274();
}

struct TaskMap_088f1718 {
    RbTree tree;

    void insert(const TaskEntry_088f1718 &entry) { FUN_088eb2dc(&tree, entry); }
};
extern TaskMap_088f1718 DAT_08beedc4;

extern "C" void FUN_088f1718(Screen_088ebf44 *screen, const SelectionItem *item)
{
    screen->unk_d0_23 = 1;
    screen->unk_d0_24 = 0;
    FileTaskRef task;
    FUN_0883b1bc(&task);
    if (task.p) {
        Stream_088f1718 *stream = new Stream_088f1718;
        Text path;
        FUN_088d4ae0(item, &path, 1);
        screen->unk_d0_23 = 0;
        FUN_089211a8(task.p, TextView(path));
        task.p->flags |= 0x400;
        task.p->callback = FUN_088efbe8;
        task.p->onData = FUN_088e6264;
        task.p->context = stream;
        task.p->onFinish = FUN_088e6274;
        task.p->owner = stream;
        FUN_089377f0(&task);
        DAT_08beedc4.insert(TaskEntry_088f1718(task));
    }
}
