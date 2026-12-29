/* LBPMATCH module=EBOOT.BIN start=0x088f2774 end=0x088f2948 symbol=FUN_088f2774 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_file_tasks_088efd48.h"
#include "lbp/rd4d_globals.h"

extern "C" Rd4dGlobals *FUN_089ecaa8();

/* Starts a task for the named file with the given size and bytes. */
extern "C" void FUN_088f2774(Screen_088ebf44 *, const TextView &given, int size, void (*callback)(), void *data, void *owner)
{
    TextView name = given;
    if (FUN_089ecaa8()->unk_195)
        return;
    if (!DAT_08bedb1c->isEnabled())
        return;
    Text path(name);
    FUN_08aaa9a0(&path);
    FileTaskRef task;
    FUN_0883b1bc(&task);
    if (task.p) {
        FUN_089211a8(task.p, TextView(path));
        FileTask *made = task.p;
        made->unk_28 = size;
        made->unk_2c = reinterpret_cast<int>(data);
        made->callback = callback;
        made->owner = owner;
        FUN_0893773c(&task);
        rememberTask(task);
    }
}
