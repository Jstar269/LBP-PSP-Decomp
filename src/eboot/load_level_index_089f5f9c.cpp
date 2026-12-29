/* LBPMATCH module=EBOOT.BIN start=0x089f5f9c end=0x089f62bc symbol=FUN_089f5f9c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_screen_089f39fc.h"

struct Session_089f5f9c {
    char unk_00[12];
    void *unk_0c;
};

extern Session_089f5f9c *DAT_08be8510;
extern "C" {
    void FUN_0880c560(void *);
    ResourceSlot FUN_088e8154(TextView name);   /* makes a resource */
    void FUN_089f4cf4();
    void FUN_089f4d08();
    void FUN_089f560c();
}

extern "C" int FUN_089f5f9c(LevelPanel *panel)
{
    FUN_0880c560(DAT_08be8510->unk_0c);
    panel->state = 1;
    Text name(levelInfo(panel->level())->name);
    if (levelInfo(panel->level())->kind == 6)
        FUN_08a9c860(&name, DAT_08bdbdd8[FUN_089ea564(1)], DAT_08bdbdd8[FUN_089ea564(2)]);
    else
        FUN_08a9c860(&name, DAT_08bdbdd8[FUN_089ea5c8(1)], DAT_08bdbdd8[FUN_089ea5c8(2)]);
    panel->index = FUN_088e8154(name);
    FileTaskRef task;
    FUN_0883b1bc(&task);
    FUN_089211a8(task.p, TextView(name));
    setTaskMemory(task.p, FUN_089f4cf4, FUN_089f4d08, panel);
    setTaskCallback(task.p, FUN_089f560c, panel);
    FUN_089377f0(&task);
    return 0;
}
