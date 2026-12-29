/* LBPMATCH module=EBOOT.BIN start=0x088f24a8 end=0x088f2774 symbol=FUN_088f24a8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Starts loading the file of a shared item; false when too many run already or no task could be made. */
#include "lbp/content_hash.h"
#include "lbp/item_file_tasks_088efd48.h"

extern "C" {
    const char *FUN_08a6dc08(const ContentHash *key);
    void FUN_08a9c7dc(Text *text, const TextView &from, const TextView &to);
    void FUN_088f32cc();
}

extern "C" bool FUN_088f24a8(Screen_088ebf44 *, const ContentHash *key, unsigned *tried, unsigned *started)
{
    if (DAT_08beedc4.count < 20 && ++*tried < 10) {
        const char *name = FUN_08a6dc08(key);
        if (name && *name) {
            FileTaskRef task;
            FUN_0883b1bc(&task);
            if (!task.p)
                return false;
            Text path(name);
            FUN_08a9c7dc(&path, TextView(DAT_08bdbdd8[FUN_089ea5c8(23)]), TextView(DAT_08bdbdd8[FUN_089ea5c8(2)]));
            ContentHash *copy = new ContentHash[1];
            *copy = *key;
            FUN_089211a8(task.p, TextView(path));
            FileTask *made = task.p;
            made->callback = FUN_088f32cc;
            made->flags &= ~0x600;
            made->owner = copy;
            FUN_089377f0(&task);
            rememberTask(task);
            ++*started;
            return true;
        }
        return true;
    }
    return false;
}
