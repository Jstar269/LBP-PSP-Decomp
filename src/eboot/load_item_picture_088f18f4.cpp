/* LBPMATCH module=EBOOT.BIN start=0x088f18f4 end=0x088f1bc0 symbol=FUN_088f18f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Loads the picture of the current item from the named file. */
#include "lbp/item_file_tasks_088efd48.h"

extern "C" {
    ResourceSlot FUN_08877780(const TextView &name);
    void FUN_088f2d50(), FUN_088ea880(), FUN_088e6acc();
}

extern "C" void FUN_088f18f4(Screen_088ebf44 *, const TextView &file)
{
    SelectionItem *item = DAT_08beed14->current();
    if (!item)
        return;
    if (!FUN_088d32ec(item))
        return;
    Text path;
    FUN_088d4cf8(item, &path);
    ResourceSlot picture = FUN_08877780(TextView(path));
    if (picture.ptr) {
        setPicture(item, picture);
        FUN_088d3104(item, 0x10000, true);
        FileTaskRef task;
        FUN_0883b1bc(&task);
        if (task.p) {
            FUN_089211a8(task.p, TextView(file));
            ItemFileTask *made = static_cast<ItemFileTask *>(task.p);
            made->callback = FUN_088f2d50;
            made->onData = FUN_088ea880;
            made->onFinish = FUN_088e6acc;
            made->context = item;
            made->setResource(picture.ptr);
            task.p->flags &= ~0x600;
            FUN_089377f0(&task);
            rememberTask(task);
        }
    }
}
