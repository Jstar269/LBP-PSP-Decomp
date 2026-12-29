/* LBPMATCH module=EBOOT.BIN start=0x089ea9e0 end=0x089eaa68 symbol=FUN_089ea9e0 lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"

extern "C" unsigned sceKernelGetSystemTimeLow(void);

extern "C" void FUN_089ea9e0(App *app)
{
    app->time = sceKernelGetSystemTimeLow() / 1000.0f;
    if (app->time < app->lastTime)
        app->time = app->lastTime + app->dt;
    app->dt = app->time - app->lastTime;
    app->lastTime = app->time;
}
