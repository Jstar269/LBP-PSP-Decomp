/* LBPMATCH module=EBOOT.BIN start=0x089f2e94 end=0x089f30e8 symbol=FUN_089f2e94 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_panel_089f2150.h"

extern "C" {
    void FUN_089f2150();
    void FUN_089f30e8();
}

/* Gives the panel's resource the file that was read for it and asks for the next one. */
extern "C" void FUN_089f2e94(const LoadResultRef_089f2150 &result, LevelPanel_089f2150 *panel)
{
    ResourceSlot &target = panel->target;
    giveResult(target, result);
    if (result.object->missing)
        failLevel(panel);
    LoadRequestRef_089f2150 request = makeRequest();
    request->setTarget(ResourceSlot(target.ptr));
    request->on_fail = FUN_089f30e8;
    request->on_done = FUN_089f2150;
    request->fail_arg = panel;
    request->done_arg = panel;
    request->priority = 27;
    FUN_0893862c(request);
}
