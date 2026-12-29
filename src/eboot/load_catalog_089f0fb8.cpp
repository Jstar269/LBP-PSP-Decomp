/* LBPMATCH module=EBOOT.BIN start=0x089f0fb8 end=0x089f11ec symbol=FUN_089f0fb8 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/catalog_screen_089f0fb8.h"

extern "C" void FUN_089f0404();
extern "C" void FUN_089f045c();
extern "C" void FUN_089f129c();
extern const char DAT_08bc29d4[], DAT_08bb315c[];

extern "C" void FUN_089f0fb8(CatalogScreen *self, const char *name)
{
    Text path(name);
    FUN_08a9c860(&path, DAT_08bc29d4, DAT_08bb315c);
    FileTaskRef task;
    FUN_0883b1bc(&task);
    FUN_089f1a64(27);
    self->catalog = FUN_0883b0a0(path.start);
    FUN_089f19c0(27);
    FUN_089211a8(task.p, path.start);
    setTaskMemory(task.p, FUN_089f0404, FUN_089f045c, self);
    setTaskCallback(task.p, FUN_089f129c, self);
    FUN_089377f0(&task);
}
