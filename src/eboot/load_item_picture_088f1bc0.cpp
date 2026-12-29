/* LBPMATCH module=EBOOT.BIN start=0x088f1bc0 end=0x088f1e6c symbol=FUN_088f1bc0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Loads the picture of an item from the item's own file. */
#include "lbp/item_file_tasks_088efd48.h"

extern "C" {
    ResourceSlot FUN_08877780(const TextView &name);
    void FUN_088f2d50(), FUN_088ea880(), FUN_088e6acc();
}

extern "C" void FUN_088f1bc0(Screen_088ebf44 *, SelectionItem *item)
{
    if (!item)
        return;
    if (!FUN_088d32ec(item))
        return;
    Text path;
    FUN_088d4cf8(item, &path);
    FUN_08aaa9a0(&path);
    ResourceSlot picture = FUN_08877780(TextView(path));
    if (picture.ptr) {
        FileTaskRef task;
        FUN_0883b1bc(&task);
        if (task.p) {
            setPicture(item, picture);
            FUN_089211a8(task.p, TextView(path));
            ItemFileTask *made = static_cast<ItemFileTask *>(task.p);
            made->callback = FUN_088f2d50;
            made->onData = FUN_088ea880;
            made->onFinish = FUN_088e6acc;
            made->owner = item;
            made->context = item;
            made->setResource(picture.ptr);
            task.p->flags &= ~0x600;
            FUN_089377f0(&task);
            rememberTask(task);
            FUN_088d3104(item, 0x10000, true);
        }
    }
}
