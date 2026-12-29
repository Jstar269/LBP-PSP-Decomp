/* LBPMATCH module=EBOOT.BIN start=0x08a6f5e0 end=0x08a6f6d4 symbol=FUN_08a6f5e0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/profile_file_task_08a4b914.cpp; exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"

extern "C" void FUN_08a6f158();
extern "C" void FUN_089377f0(FileTaskRef *task);

extern "C" void FUN_08a6f5e0(void *self, const char *path)
{
    FileTaskRef task;
    FUN_0883b1bc(&task);
    FUN_089211a8(task.p, TextView(path));
    FileTask *t = task.p;
    t->callback = FUN_08a6f158;
    t->owner = self;
    FUN_089377f0(&task);
}
