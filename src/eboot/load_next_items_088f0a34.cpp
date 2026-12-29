/* LBPMATCH module=EBOOT.BIN start=0x088f0a34 end=0x088f0d64 symbol=FUN_088f0a34 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Starts loading the next items of a list, ten at most in one call. */
#include "lbp/item_file_tasks_088efd48.h"

extern "C" {
    extern const char *DAT_08bdbdc4[]; /* folder names */
    extern const char DAT_08bb4c14[]; /* "%s/%x%s" */
    void FUN_08a9cf68(Text *text, const char *format, ...);
    void FUN_088f1e6c(), FUN_088e65fc(), FUN_088e660c();
}


inline bool isDone(ItemIdList *list)
{
    if (list->index >= list->count)
        list->done = true;
    return list->done;
}

extern "C" void FUN_088f0a34(Screen_088ebf44 *self, int mode)
{
    if (self->flags & 1)
        return;
    if (!DAT_08bedb1c->isEnabled())
        return;
    int folder;
    switch (mode) {
    case 0:
        folder = 0;
        self->lists[0].count = 82;
        self->lists[0].ids = DAT_08beed14->stats->extra_ids;
        break;
    case 1:
        folder = 1;
        self->lists[1].count = 250;
        self->lists[1].ids = DAT_08beed14->stats->ids;
        break;
    default:
        return;
    }
    self->unk_4c = SCREEN_STATE_4;
    self->list = mode;
    ItemIdList *list = &self->lists[mode];
    unsigned started = 0;
    while (!isDone(list) && started < 10) {
        unsigned id = list->ids[list->index++];
        if (id == 0) {
            list->done = true;
            continue;
        }
        if (DAT_08beee0c->list == self->item_list && id == self->item_id)
            continue;
        FileTaskRef task;
        FUN_0883b1bc(&task);
        if (task.p) {
            Text path;
            const char *name = DAT_08bdbdc4[folder];
            FUN_08a9cf68(&path, DAT_08bb4c14, name, id, DAT_08bdbdd8[FUN_089ea5c8(3)]);
            FUN_089211a8(task.p, TextView(path));
            FileTask *made = task.p;
            made->unk_28 = 965;
            made->onData = FUN_088e65fc;
            made->onFinish = FUN_088e660c;
            made->callback = FUN_088f1e6c;
            made->flags |= 0x400;
            made->owner = reinterpret_cast<void *>(id);
            made->context = 0;
            FUN_089377f0(&task);
            rememberTask(task);
            ++started;
        }
    }
}
