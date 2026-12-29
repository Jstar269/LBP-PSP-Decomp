/* LBPMATCH module=EBOOT.BIN start=0x089ea074 end=0x089ea218 symbol=FUN_089ea074 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_panel_089f2150.h"

extern "C" {
    void FUN_089ea218();
    void FUN_089ea35c();
}

/* Gives the loader's resource the file that was read for it and asks for the next one. */
extern "C" void FUN_089ea074(const LoadResultRef_089f2150 &result, ResourcePanel_089ea074 *loader)
{
    giveResult(loader->target, result);
    LoadRequestRef_089f2150 request = FUN_088c1358();
    request->setTarget(ResourceSlot(loader->target.ptr));
    request->on_fail = FUN_089ea218;
    request->on_done = FUN_089ea35c;
    request->fail_arg = loader;
    request->done_arg = loader;
    request->priority = 20;
    FUN_0893862c(request);
}
