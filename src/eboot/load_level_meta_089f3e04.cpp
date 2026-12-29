/* LBPMATCH module=EBOOT.BIN start=0x089f3e04 end=0x089f4104 symbol=FUN_089f3e04 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_screen_089f39fc.h"

extern "C" void FUN_089f3518();
extern "C" void FUN_089f356c();
extern "C" void FUN_089f39fc();

extern "C" void FUN_089f3e04(FileTaskRef *done, LevelScreen *screen)
{
    if (done->p->status)
        FUN_089f38e0(screen, 1, -1);
    if (lacksFlags(done->p, 4))
        screen->objectTime = 0;
    else
        screen->objectTime = done->p->unk_30;
    screen->objectSize = done->p->unk_28;
    setName(screen->metaName, levelInfo(screen->level())->name);
    if (levelInfo(screen->level())->kind == 6)
        FUN_08a9c860(&screen->metaName, DAT_08bdbdd8[FUN_089ea564(1)], DAT_08bdbdd8[FUN_089ea564(18)]);
    else
        FUN_08a9c860(&screen->metaName, DAT_08bdbdd8[FUN_089ea5c8(1)], DAT_08bdbdd8[FUN_089ea5c8(18)]);
    FileTaskRef task;
    FUN_0883b1bc(&task);
    FUN_089211a8(task.p, TextView(screen->metaName));
    setTaskMemory(task.p, FUN_089f3518, FUN_089f356c, screen);
    setTaskCallback(task.p, FUN_089f39fc, screen);
    FUN_089377f0(&task);
}
