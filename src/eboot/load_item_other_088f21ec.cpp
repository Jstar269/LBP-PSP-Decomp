/* LBPMATCH module=EBOOT.BIN start=0x088f21ec end=0x088f24a8 symbol=FUN_088f21ec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Starts loading the second resource of an item; false when there is none to load or no task for it. */
#include "lbp/item_file_tasks_088efd48.h"

extern "C" {
    ResourceSlot FUN_088e8154(const TextView &name);
    void FUN_088efa98(), FUN_088e6b68(), FUN_088e65e4();
}

extern "C" bool FUN_088f21ec(Screen_088ebf44 *, SelectionItem *item)
{
    if (item && !item->other.ptr) {
        Text path;
        FUN_088d4ae0(item, &path, 2);
        ResourceSlot made = FUN_088e8154(TextView(path));
        if (made.ptr) {
            FileTaskRef task;
            FUN_0883b1bc(&task);
            if (task.p) {
                assignResource(&item->other.ptr, made.ptr);
                FUN_089211a8(task.p, TextView(path));
                static_cast<ItemFileTask *>(task.p)->setResource(made.ptr);
                FileTask *started = task.p;
                started->onData = FUN_088e6b68;
                started->onFinish = FUN_088e65e4;
                started->callback = FUN_088efa98;
                started->context = 0;
                started->owner = item;
                FUN_089377f0(&task);
                rememberTask(task);
                return true;
            }
        }
    }
    return false;
}
